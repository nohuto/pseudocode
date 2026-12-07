/*
 * XREFs of DisassociateShellFrameAppThreads
 * Callers:
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     PatchThreadWindows
 * Callees:
 *     ?FindShellFrameAppThreadsAssociation@@YAPEAU_THREADSASSOCIATION@@PEAUtagTHREADINFO@@@Z
 */

struct _THREADSASSOCIATION *__fastcall DisassociateShellFrameAppThreads(struct tagTHREADINFO *a1)
{
  struct tagTHREADINFO *i; // rbx
  struct _THREADSASSOCIATION *result; // rax
  __int64 v3; // rdx
  struct _THREADSASSOCIATION **v4; // rcx

  for ( i = a1; ; a1 = i )
  {
    result = FindShellFrameAppThreadsAssociation(a1);
    if ( !result )
    {
      break;
    }
    v3 = *(_QWORD *)result;
    if ( *(struct _THREADSASSOCIATION **)(*(_QWORD *)result + 8LL) != result
      || (v4 = (struct _THREADSASSOCIATION **)*((_QWORD *)result + 1), *v4 != result) )
    {
      __fastfail(3u);
    }
    *v4 = (struct _THREADSASSOCIATION *)v3;
    *(_QWORD *)(v3 + 8) = v4;
    Win32FreePool(result);
  }
  return result;
}
