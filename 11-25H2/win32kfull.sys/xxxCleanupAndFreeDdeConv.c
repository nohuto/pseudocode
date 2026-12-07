/*
 * XREFs of xxxCleanupAndFreeDdeConv
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     xxxFreeDdeConv
 */

struct tagDDECONV *__fastcall xxxCleanupAndFreeDdeConv(struct tagDDECONV *a1, __int64 a2)
{
  struct tagFREELIST *v3; // rcx

  v3 = (struct tagFREELIST *)*((_QWORD *)a1 + 9);
  if ( v3 )
  {
    FreeListFree(v3);
    *((_QWORD *)a1 + 9) = 0LL;
  }
  return xxxFreeDdeConv(a1, a2);
}
