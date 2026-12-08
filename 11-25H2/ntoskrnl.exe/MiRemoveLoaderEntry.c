/*
 * XREFs of MiRemoveLoaderEntry
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     MmLockLoadedModuleListExclusive
 *     MmUnlockLoadedModuleListExclusive
 *     RtlAvlRemoveNode
 *     RtlRemoveInvertedFunctionTable
 */

void __fastcall MiRemoveLoaderEntry(_QWORD *a1)
{
  unsigned __int8 v2; // al
  _QWORD *v3; // rdx
  unsigned __int8 v4; // di
  _QWORD **v5; // rcx

  if ( (MiFlags & 0x40000) == 0 )
  {
    RtlRemoveInvertedFunctionTable(a1[6]);
  }
  v2 = MmLockLoadedModuleListExclusive();
  v3 = (_QWORD *)*a1;
  v4 = v2;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v5 = (_QWORD **)a1[1], *v5 != a1) )
  {
    __fastfail(3u);
  }
  *v5 = v3;
  v3[1] = v5;
  RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E2DB00, (__int64)(a1 + 26));
  MmUnlockLoadedModuleListExclusive(v4);
}
