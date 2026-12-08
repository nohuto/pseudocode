/*
 * XREFs of ViDeadlockSearchThread
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockReleaseResource
 *     ViIsThreadInsidePagingCodePaths
 * Callees:
 *     VfUtilAddressRangeFit
 */

_QWORD *__fastcall ViDeadlockSearchThread(struct _KTHREAD *a1)
{
  unsigned __int64 v2; // rcx
  _QWORD *v3; // rdi
  _QWORD *v4; // r11
  _QWORD *result; // rax

  v2 = ((unsigned __int64)a1 >> 12) % 0x3FF;
  v3 = (_QWORD *)(*((_QWORD *)ViDeadlockGlobals + 2050) + 16 * v2);
  if ( (_QWORD *)*v3 != v3
    && (unsigned int)VfUtilAddressRangeFit(
                       (unsigned __int64 *)ViDeadlockGlobals + 2 * v2 + 2052,
                       (unsigned __int64)a1,
                       (unsigned __int64)&a1->Header.Lock + 1) )
  {
    while ( v4 != v3 )
    {
      result = v4 - 3;
      if ( (struct _KTHREAD *)*(v4 - 3) == a1 )
      {
        return result;
      }
      v4 = (_QWORD *)*v4;
    }
  }
  return 0LL;
}
