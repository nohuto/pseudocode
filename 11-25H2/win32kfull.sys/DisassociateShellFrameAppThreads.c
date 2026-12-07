/*
 * XREFs of DisassociateShellFrameAppThreads
 * Callers:
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     PatchThreadWindows
 * Callees:
 *     ?FindShellFrameAppThreadsAssociation@@YAPEAU_THREADSASSOCIATION@@PEAUtagTHREADINFO@@@Z
 */

struct _THREADSASSOCIATION *__fastcall DisassociateShellFrameAppThreads(struct tagTHREADINFO *a1, __int64 a2)
{
  struct tagTHREADINFO *i; // rbx
  struct _THREADSASSOCIATION *result; // rax
  __int64 v4; // rdx
  struct _THREADSASSOCIATION **v5; // rcx

  for ( i = a1; ; a1 = i )
  {
    result = FindShellFrameAppThreadsAssociation(a1, a2);
    if ( !result )
    {
      break;
    }
    v4 = *(_QWORD *)result;
    if ( *(struct _THREADSASSOCIATION **)(*(_QWORD *)result + 8LL) != result
      || (v5 = (struct _THREADSASSOCIATION **)*((_QWORD *)result + 1), *v5 != result) )
    {
      __fastfail(3u);
    }
    *v5 = (struct _THREADSASSOCIATION *)v4;
    *(_QWORD *)(v4 + 8) = v5;
    Win32FreePool(result);
  }
  return result;
}
