/*
 * XREFs of ?AudioSrvStatusChangedCallback@CAudioSrvMonitor@@SAXKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAudioSrvMonitor::AudioSrvStatusChangedCallback(DWORD dwNotify, _BYTE *pCallbackContext)
{
  unsigned int v2; // r8d
  bool v3; // zf

  v2 = 4;
  if ( dwNotify != 8 )
  {
    v2 = 1;
  }
  v3 = pCallbackContext[16] == 0;
  *((_DWORD *)pCallbackContext + 5) = v2;
  if ( v3 )
  {
    (***((void (__fastcall ****)(_QWORD, _QWORD))pCallbackContext + 1))(*((_QWORD *)pCallbackContext + 1), v2);
  }
  else
  {
    pCallbackContext[16] = 0;
  }
}
