/*
 * XREFs of ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14007E7BC
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400502C0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068D44 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x14007FFD0 (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x140082A98 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x140082B0C (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14009DBF4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayDisconnectRefusedMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  const unsigned __int16 *v4; // rsi
  const unsigned __int16 *v5; // rdi
  unsigned int v6; // ebx
  int UserDisplayName; // eax
  unsigned __int16 *v8; // r15
  const unsigned __int16 *v9; // r12
  unsigned __int16 *v10; // rax
  SIZE_T v11; // rbx
  void *v12; // rax
  unsigned __int16 *v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  void *v21; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v22; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *String; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v24[1124]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v25[18]; // [rsp+4F4h] [rbp+3F4h] BYREF
  unsigned __int16 v26[28]; // [rsp+518h] [rbp+418h] BYREF

  v16 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  memset_0(v24, 0, 0x4C0uLL);
  v15 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v14 = 0LL;
  v19 = 0LL;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, v24, 1216, &v15) )
    {
      UserDisplayName = GetUserDisplayName(a1, v26, v25, &v17, &v18, &v14, &v19);
      v8 = v17;
      v6 = UserDisplayName;
      if ( UserDisplayName )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12Au,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            UserDisplayName);
        }
      }
      else
      {
        String = AllocAndLoadString(0x3E8u, *((struct CUser **)a1 + 4));
        v9 = String;
        if ( !String )
          goto LABEL_11;
        v10 = AllocAndLoadString(v14 != 0LL ? 2021 : 2101, *((struct CUser **)a1 + 4));
        v22 = v10;
        v5 = v10;
        if ( !v10 )
          goto LABEL_11;
        StringCbLengthW(v10, 0x208uLL, &v20);
        v11 = v18 + v19 + v20 + 2;
        v12 = WLAlloc(v11);
        v21 = v12;
        v4 = (const unsigned __int16 *)v12;
        if ( v12 )
        {
          if ( v14 )
            StringCbPrintfW((unsigned __int16 *)v12, v11, v5, v14, v8);
          else
            StringCbPrintfW((unsigned __int16 *)v12, v11, v5, v8);
          v6 = WlDisplayMessage(v9, v4, 0, &v16);
        }
        else
        {
LABEL_11:
          v6 = 8;
        }
        if ( v9 )
          UHHeapFree((void **)&String);
        if ( v4 )
          UHHeapFree(&v21);
        if ( v5 )
          UHHeapFree((void **)&v22);
      }
      if ( v8 && v26 != v8 )
        UHHeapFree((void **)&v17);
      if ( v14 && v25 != v14 )
        UHHeapFree((void **)&v14);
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
  return v6;
}
