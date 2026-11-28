/*
 * XREFs of ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x18039E170
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18039A814 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 */

LRESULT __fastcall HostAppEnvironment::s_LowLevelKeyboardProc(int a1, WPARAM a2, LPARAM a3)
{
  HostAppEnvironment *Instance; // rax

  Instance = HostAppEnvironment::GetInstance();
  return HostAppEnvironment::_LowLevelKeyboardProc(Instance, a1, a2, a3);
}
