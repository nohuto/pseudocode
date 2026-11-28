/*
 * XREFs of StartWMsgKServer @ 0x140027E7C
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400277D4 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     StringCchPrintfW @ 0x140028080 (StringCchPrintfW.c)
 *     StopWMsgServer @ 0x14003B810 (StopWMsgServer.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

__int64 __fastcall StartWMsgKServer(LUID *a1)
{
  int LocallyUniqueId; // eax
  unsigned int v3; // ebx
  CUser *v4; // rcx
  unsigned __int16 v5; // dx
  wchar_t pszDest[152]; // [rsp+40h] [rbp-148h] BYREF

  LocallyUniqueId = NtAllocateLocallyUniqueId(a1);
  if ( LocallyUniqueId < 0 )
  {
    v3 = RtlNtStatusToDosError(LocallyUniqueId);
    goto LABEL_23;
  }
  if ( StringCchPrintfW(
         pszDest,
         0x91uLL,
         L"WMsgKRpc%X%X%X",
         (unsigned int)a1->HighPart,
         a1->LowPart,
         NtCurrentPeb()->SessionId) < 0 )
  {
    v3 = 13;
  }
  else
  {
    v3 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, pszDest, 0LL);
    if ( v3 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 18;
LABEL_9:
        WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids, v3);
      }
    }
    else
    {
      v3 = RpcServerRegisterIfEx(&unk_1400B5170, 0LL, 0LL, 0x28u, 0x4D2u, WmsgkRpcSecurityCallback);
      if ( v3 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v5 = 19;
          goto LABEL_9;
        }
      }
      else
      {
        dword_1400E5BC0 = 1;
        v3 = RpcServerListen(1u, 0x4D2u, 1u);
        if ( v3 == 1713 )
          v3 = 0;
        if ( v3 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v5 = 20;
            goto LABEL_9;
          }
        }
      }
    }
  }
LABEL_23:
  if ( v3 )
    StopWMsgServer();
  return v3;
}
