/*
 * XREFs of ?s_DataDestroy@CCopyItemCachedData@@CAHPEAUCOPY_CACHE_ITEM@@PEAX@Z
 * Callers:
 *     ?AddItem@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCopyItemCachedData::s_DataDestroy(_QWORD **p, void *pData)
{
  (*(void (__fastcall **)(_QWORD))(**p + 16LL))(*p);
  if ( pData )
  {
    (*(void (__fastcall **)(_QWORD *))(*p[1] + 16LL))(p[1]);
  }
  return 1LL;
}
