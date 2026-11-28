/*
 * XREFs of wil::details::ScopeExitFn__lambda_68933a55b56f7f1759e37cc610606b0d___::_ScopeExitFn__lambda_68933a55b56f7f1759e37cc610606b0d___ @ 0x18039D18C
 * Callers:
 *     ?_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x18039DE08 (-_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z.c)
 *     _HostAppEnvironment::_SetupInputSwitchServer_::_1_::dtor$1 @ 0x1803C3900 (_HostAppEnvironment--_SetupInputSwitchServer_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_68933a55b56f7f1759e37cc610606b0d___::_ScopeExitFn__lambda_68933a55b56f7f1759e37cc610606b0d___(
        __int64 a1)
{
  HRESULT v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 4) )
  {
    *(_BYTE *)(a1 + 4) = 0;
    v1 = CoRevokeClassObject(*(_DWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD6,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
        (const char *)(unsigned int)v1);
  }
}
