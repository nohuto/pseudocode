/*
 * XREFs of ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14004A7E8
 * Callers:
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048DB0 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084E70 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068FC4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x140070854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 */

__int64 __fastcall LockoutHandleFailedLogon(PLARGE_INTEGER Time, int a2, int a3)
{
  __int64 v3; // rsi
  HANDLE v6; // rdi
  char *v7; // rbx
  char IsEnabled; // si
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax
  ULONG v12; // [rsp+50h] [rbp-19h] BYREF
  ULONG SecondsSince1980; // [rsp+54h] [rbp-15h] BYREF
  int v14; // [rsp+58h] [rbp-11h] BYREF
  LPCWSTR Strings; // [rsp+60h] [rbp-9h] BYREF
  char *v16; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int16 v17[8]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+90h] [rbp+27h]
  __int16 v20; // [rsp+98h] [rbp+2Fh]

  v3 = (unsigned int)dword_1400E3D74;
  v19 = 0LL;
  v20 = 0;
  ++s_xLockoutData;
  *(_OWORD *)v17 = *(_OWORD *)L"Console";
  v18 = 0LL;
  if ( s_xLockoutData > 5u )
  {
    SecondsSince1980 = 0;
    v12 = 0;
    if ( !a2 && a3 )
    {
      v6 = RegisterEventSourceW(0LL, L"TermService");
      if ( v6 )
      {
        Strings = 0LL;
        v14 = 0;
        v16 = (char *)WLAlloc(0x8F8uLL);
        v7 = v16;
        if ( v16 )
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
          if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v10, v9) )
          {
            if ( (unsigned __int8)WinStationQueryInformationW(
                                    0LL,
                                    0xFFFFFFFFLL,
                                    6LL,
                                    v16,
                                    IsEnabled != 0 ? 2296 : 1216,
                                    &v14) )
              StringCchCopyW((char *)v17, 21LL, v7 + 4);
          }
          Strings = (LPCWSTR)v17;
          ReportEventW(v6, 4u, 0, 0x400003F4u, 0LL, 1u, 0, &Strings, 0LL);
          UHHeapFree((void **)&v16);
        }
        DeregisterEventSource(v6);
      }
      return 0LL;
    }
    s_xLockoutData = 6;
    if ( !RtlTimeToSecondsSince1980(
            (PLARGE_INTEGER)&s_xLockoutData + (unsigned int)dword_1400E3D74 + 1,
            &SecondsSince1980)
      || !RtlTimeToSecondsSince1980(Time, &v12)
      || v12 - SecondsSince1980 < 0x78 )
    {
      WlDisplayStatusByResourceId(0x3F8u, 2u, 0x10u, 0LL);
      Sleep(0x1D4C0u);
      if ( !a3 )
        return 0LL;
    }
  }
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 2) = Time->LowPart;
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 3) = Time->HighPart;
  result = 1LL;
  dword_1400E3D74 = (dword_1400E3D74 + 6) % 5u;
  return result;
}
