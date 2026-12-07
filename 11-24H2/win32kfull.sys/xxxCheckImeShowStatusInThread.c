/*
 * XREFs of ?xxxCheckImeShowStatusInThread@@YAHPEAUtagWND@@@Z
 * Callers:
 *     NtUserCheckImeShowStatusInThread
 * Callees:
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 */

__int64 __fastcall xxxCheckImeShowStatusInThread(struct tagTHREADINFO **a1)
{
  if ( (**(_DWORD **)(W32GetUserSessionState(a1) + 21056) & 4) != 0 && *((char *)a1[5] + 20) >= 0 )
  {
    xxxCheckImeShowStatus((struct tagWND *)a1, a1[2]);
  }
  return 1LL;
}
