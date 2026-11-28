/*
 * XREFs of wil::details::ScopeExitFn__lambda_4cbbb0d8775e6fe986354b070a685e55___::_ScopeExitFn__lambda_4cbbb0d8775e6fe986354b070a685e55___ @ 0x18039D144
 * Callers:
 *     ?_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x18039DFA0 (-_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_4cbbb0d8775e6fe986354b070a685e55___::_ScopeExitFn__lambda_4cbbb0d8775e6fe986354b070a685e55___(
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
        (void *)0xFC,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
        (const char *)(unsigned int)v1);
  }
}
