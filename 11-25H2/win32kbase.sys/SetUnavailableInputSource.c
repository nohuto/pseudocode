/*
 * XREFs of SetUnavailableInputSource
 * Callers:
 *     ??0tagTHREADINFO@@QEAA@PEAU_ETHREAD@@@Z
 *     ?ClearPendingMouseMoveSource@QHelper@@YAXAEBVCInputDest@@@Z
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     xxxCreateThreadInfo
 * Callees:
 *     <none>
 */

void __fastcall SetUnavailableInputSource(_DWORD *a1)
{
  if ( a1 )
  {
    *a1 = 0;
    a1[1] = 0;
  }
}
