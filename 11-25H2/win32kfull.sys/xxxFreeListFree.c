/*
 * XREFs of ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 * Callers:
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackPostHook
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxClientFreeDDEHandle
 */

void __fastcall xxxFreeListFree(struct tagFREELIST *a1)
{
  struct tagFREELIST *v1; // rbx
  signed __int32 v2; // edi
  struct tagTHREADINFO *v3; // rax
  struct tagFREELIST *v4; // rcx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    v1 = a1;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 1;
    do
    {
      v3 = PtiCurrent();
      v5[0] = *((_QWORD *)v3 + 48);
      *((_QWORD *)v3 + 48) = v5;
      v5[2] = FreeListFree;
      v5[1] = v1;
      if ( !v2 )
      {
        xxxClientFreeDDEHandle(*((_QWORD *)v1 + 1), *((unsigned int *)v1 + 4));
      }
      v4 = v1;
      v1 = *(struct tagFREELIST **)v1;
      Win32FreePool(v4);
      *((_QWORD *)PtiCurrent() + 48) = v5[0];
    }
    while ( v1 );
  }
}
