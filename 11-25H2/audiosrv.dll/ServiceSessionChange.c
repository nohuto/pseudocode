/*
 * XREFs of ServiceSessionChange
 * Callers:
 *     ?ServiceCtrl@@YAKKKPEAX0@Z
 * Callees:
 *     ?PostSessionEvent@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 */

__int64 __fastcall ServiceSessionChange(unsigned int a1, struct tagWTSSESSION_NOTIFICATION *a2)
{
  if ( (unsigned int)IsTSServiceSessionChangeSupported() )
  {
    TS_SessionChanged(a1, (__int64)a2);
    PostSessionEvent(a1, a2);
  }
  return 0LL;
}
