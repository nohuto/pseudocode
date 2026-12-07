/*
 * XREFs of ?IsGpqForegroundAccessibleCurrent@@YAHH@Z
 * Callers:
 *     ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 * Callees:
 *     ?IsGpqForegroundAccessibleForPti@@YAHPEAUtagTHREADINFO@@H@Z
 */

__int64 __fastcall IsGpqForegroundAccessibleCurrent(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  struct tagTHREADINFO **CurrentThreadWin32Thread; // rax
  struct tagTHREADINFO *v4; // rcx

  v2 = a1;
  CurrentThreadWin32Thread = (struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(a1, a2);
  v4 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  return IsGpqForegroundAccessibleForPti(v4, v2);
}
