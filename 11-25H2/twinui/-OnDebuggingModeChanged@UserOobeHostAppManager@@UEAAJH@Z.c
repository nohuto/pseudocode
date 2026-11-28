/*
 * XREFs of ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x18039B350
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18039A814 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18039D334 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18039D8B4 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 */

__int64 __fastcall UserOobeHostAppManager::OnDebuggingModeChanged(UserOobeHostAppManager *this, int a2)
{
  HostAppEnvironment *Instance; // rax
  HostAppEnvironment *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    Instance = HostAppEnvironment::GetInstance();
    HostAppEnvironment::Cleanup(Instance, 1);
    return 0LL;
  }
  v4 = HostAppEnvironment::GetInstance();
  v5 = HostAppEnvironment::Setup(v4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x332,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
