/*
 * XREFs of ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     __security_check_cookie
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     UHHeapFree
 *     WPP_SF_d
 */

__int64 __fastcall DisplayDisconnectRefusedMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  const char *v4; // rsi
  const unsigned __int16 *v5; // rdi
  unsigned int v6; // ebx
  int UserDisplayName; // eax
  unsigned __int16 *v8; // r15
  const char *v9; // r12
  unsigned __int16 *v10; // rax
  SIZE_T v11; // rbx
  void *v12; // rax
  unsigned __int64 *v14; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  void *v22; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v23; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *String; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v25[1124]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v26[18]; // [rsp+4F4h] [rbp+3F4h] BYREF
  unsigned __int16 v27[28]; // [rsp+518h] [rbp+418h] BYREF

  v17 = 0;
  v22 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  memset_0(v25, 0, 0x4C0uLL);
  v16 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v15 = 0LL;
  v20 = 0LL;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    LODWORD(v14) = 1216;
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, (__int64)v25, (__int64)v14, (__int64)&v16) )
    {
      UserDisplayName = GetUserDisplayName(a1, v27, v26, &v18, &v19, &v15, &v20);
      v8 = v18;
      v6 = UserDisplayName;
      if ( UserDisplayName )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12Cu,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            UserDisplayName);
        }
      }
      else
      {
        String = AllocAndLoadString(0x3E8u, *((struct CUser **)a1 + 4));
        v9 = (const char *)String;
        if ( !String )
        {
          goto LABEL_11;
        }
        v10 = AllocAndLoadString(v15 != 0LL ? 2021 : 2101, *((struct CUser **)a1 + 4));
        v23 = v10;
        v5 = v10;
        if ( !v10 )
        {
          goto LABEL_11;
        }
        StringCbLengthW(v10, 0x208uLL, &v21);
        v11 = v19 + v20 + v21 + 2;
        v12 = WLAlloc(v11);
        v22 = v12;
        v4 = (const char *)v12;
        if ( v12 )
        {
          if ( v15 )
          {
            StringCbPrintfW((unsigned __int16 *)v12, v11, v5, v15, v8);
          }
          else
          {
            StringCbPrintfW((unsigned __int16 *)v12, v11, v5, v8);
          }
          v6 = WlDisplayMessage(v9, v4, 0, &v17);
        }
        else
        {
LABEL_11:
          v6 = 8;
        }
        if ( v9 )
        {
          UHHeapFree((void **)&String);
        }
        if ( v4 )
        {
          UHHeapFree(&v22);
        }
        if ( v5 )
        {
          UHHeapFree((void **)&v23);
        }
      }
      if ( v8 && v27 != v8 )
      {
        UHHeapFree((void **)&v18);
      }
      if ( v15 && v26 != v15 )
      {
        UHHeapFree((void **)&v15);
      }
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
