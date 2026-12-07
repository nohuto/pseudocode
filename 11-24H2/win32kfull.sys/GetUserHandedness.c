/*
 * XREFs of GetUserHandedness
 * Callers:
 *     ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?GetMenuRightAlignHint@@YA_NXZ
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

__int64 GetUserHandedness()
{
  __int64 v0; // rcx
  unsigned int v1; // ebx

  v1 = 0;
  if ( (unsigned int)RIMIsDefaultUILanguageRTL() )
  {
    LOBYTE(v1) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v0) + 21056) + 2056LL) == 0;
  }
  else
  {
    LOBYTE(v1) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v0) + 21056) + 2056LL) != 0;
  }
  return v1;
}
