/*
 * XREFs of ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14007EA88
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400502C0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14005DE74 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068D44 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x14007FFD0 (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x140082A98 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x140082B0C (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall DisplayWaitDisconnectStatusMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int UserDisplayName; // eax
  unsigned __int16 *v6; // r14
  unsigned __int16 *String; // rax
  const unsigned __int16 *v8; // rsi
  unsigned __int64 v9; // r15
  unsigned __int16 *v10; // rax
  const char *v11; // rbx
  unsigned __int16 *v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v16; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v19; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[1124]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v21[18]; // [rsp+4E4h] [rbp+3E4h] BYREF
  unsigned __int16 v22[28]; // [rsp+508h] [rbp+408h] BYREF

  v14 = 0LL;
  memset_0(v20, 0, 0x4C0uLL);
  v15 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v13 = 0LL;
  v18 = 0LL;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, v20, 1216, &v15) )
    {
      UserDisplayName = GetUserDisplayName(a1, v22, v21, &v16, &v17, &v13, &v18);
      v6 = v16;
      v4 = UserDisplayName;
      if ( UserDisplayName )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12Bu,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            UserDisplayName);
        }
      }
      else
      {
        String = AllocAndLoadString(v13 != 0LL ? 2022 : 2102, *((struct CUser **)a1 + 4));
        v19 = String;
        v8 = String;
        if ( String
          && (StringCbLengthW(String, 0x208uLL, &v14),
              v9 = v17 + v18 + v14 + 2,
              v10 = (unsigned __int16 *)WLAlloc(v9),
              v14 = (unsigned __int64)v10,
              (v11 = (const char *)v10) != 0LL) )
        {
          if ( v13 )
            StringCbPrintfW(v10, v9, v8, v13, v6);
          else
            StringCbPrintfW(v10, v9, v8, v6);
          v4 = WlDisplayStatus(v11, 2, 0x10u);
          UHHeapFree((void **)&v14);
        }
        else
        {
          v4 = 8;
        }
        if ( v8 )
          UHHeapFree((void **)&v19);
      }
      if ( v6 && v6 != v22 )
        UHHeapFree((void **)&v16);
      if ( v13 && v13 != v21 )
        UHHeapFree((void **)&v13);
    }
    else
    {
      return GetLastError();
    }
  }
  else
  {
    return 50;
  }
  return v4;
}
