/*
 * XREFs of UnlockCaptureWindow
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callees:
 *     EditionUpdateRawMouseMode
 */

void __fastcall UnlockCaptureWindow(__int64 a1)
{
  __int64 v1; // rdi
  __int64 UserSessionState; // rax

  v1 = a1 + 128;
  if ( *(_QWORD *)(a1 + 128) )
  {
    UserSessionState = W32GetUserSessionState(a1);
    --*(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 6992LL);
    HMAssignmentUnlock(v1);
    EditionUpdateRawMouseMode(a1);
  }
}
