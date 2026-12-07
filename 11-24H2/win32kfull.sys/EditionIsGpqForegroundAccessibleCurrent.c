/*
 * XREFs of EditionIsGpqForegroundAccessibleCurrent
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGpqForegroundAccessibleForPti@@YAHPEAUtagTHREADINFO@@H@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 */

__int64 __fastcall EditionIsGpqForegroundAccessibleCurrent(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  struct tagTHREADINFO **CurrentThreadWin32Thread; // rax
  struct tagTHREADINFO *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = a1;
  CurrentThreadWin32Thread = (struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  if ( (unsigned int)IsGpqForegroundAccessibleForPti(v4, v2) )
  {
    return 1LL;
  }
  MSGLUA_GPQFOREGROUND(v6, v5);
  return 0LL;
}
