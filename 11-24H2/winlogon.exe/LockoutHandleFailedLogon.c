/*
 * XREFs of ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 * Callers:
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     __security_check_cookie
 *     IsWinStationConnectAndLockDesktopPresent
 *     UHHeapFree
 */

__int64 __fastcall LockoutHandleFailedLogon(PLARGE_INTEGER Time, int a2, int a3)
{
  __int64 v3; // rsi
  HANDLE v6; // rdi
  char *v7; // rbx
  char IsEnabled; // si
  __int64 result; // rax
  PSID lpUserSid; // [rsp+20h] [rbp-49h]
  ULONG v11; // [rsp+50h] [rbp-19h] BYREF
  ULONG SecondsSince1980; // [rsp+54h] [rbp-15h] BYREF
  int v13; // [rsp+58h] [rbp-11h] BYREF
  LPCWSTR Strings; // [rsp+60h] [rbp-9h] BYREF
  char *v15; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int16 v16[8]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+90h] [rbp+27h]
  __int16 v19; // [rsp+98h] [rbp+2Fh]

  v3 = (unsigned int)dword_1400E4D74;
  v18 = 0LL;
  v19 = 0;
  ++s_xLockoutData;
  *(_OWORD *)v16 = *(_OWORD *)L"Console";
  v17 = 0LL;
  if ( s_xLockoutData > 5u )
  {
    SecondsSince1980 = 0;
    v11 = 0;
    if ( !a2 && a3 )
    {
      v6 = RegisterEventSourceW(0LL, L"TermService");
      if ( v6 )
      {
        Strings = 0LL;
        v13 = 0;
        v15 = (char *)WLAlloc(0x8F8uLL);
        v7 = v15;
        if ( v15 )
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
          if ( IsWinStationConnectAndLockDesktopPresent() )
          {
            LODWORD(lpUserSid) = IsEnabled != 0 ? 2296 : 1216;
            if ( (unsigned __int8)WinStationQueryInformationW(
                                    0LL,
                                    0xFFFFFFFFLL,
                                    6LL,
                                    (__int64)v15,
                                    (__int64)lpUserSid,
                                    (__int64)&v13) )
            {
              StringCchCopyW((char *)v16, 21LL, v7 + 4);
            }
          }
          Strings = v16;
          ReportEventW(v6, 4u, 0, 0x400003F4u, 0LL, 1u, 0, &Strings, 0LL);
          UHHeapFree((void **)&v15);
        }
        DeregisterEventSource(v6);
      }
      return 0LL;
    }
    s_xLockoutData = 6;
    if ( !RtlTimeToSecondsSince1980(
            (PLARGE_INTEGER)&s_xLockoutData + (unsigned int)dword_1400E4D74 + 1,
            &SecondsSince1980)
      || !RtlTimeToSecondsSince1980(Time, &v11)
      || v11 - SecondsSince1980 < 0x78 )
    {
      WlDisplayStatusByResourceId(0x3F8u, 2, 0x10u, 0LL);
      Sleep(0x1D4C0u);
      if ( !a3 )
      {
        return 0LL;
      }
    }
  }
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 2) = Time->LowPart;
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 3) = Time->HighPart;
  result = 1LL;
  dword_1400E4D74 = (dword_1400E4D74 + 6) % 5u;
  return result;
}
