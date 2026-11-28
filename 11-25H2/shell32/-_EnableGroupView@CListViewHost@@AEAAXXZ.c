/*
 * XREFs of ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180081550
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18007E760 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180081A90 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801B1BE0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x1801DBE80 (-_IsMultiValueGrouped@CListViewHost@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_EnableGroupView(CListViewHost *this)
{
  int v1; // eax
  bool v3; // zf

  v1 = *((_DWORD *)this + 222);
  if ( (v1 & 0x200) == 0 )
  {
    v3 = *((_QWORD *)this + 114) == 0LL;
    *((_DWORD *)this + 222) = v1 & 0xFFFFFDFE | 0x200;
    if ( !v3 )
    {
      SHSetWindowBits(*((_QWORD *)this + 109), 4294967280LL, 256LL, 256LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 768LL))(*((_QWORD *)this + 114), 1LL);
    }
  }
  SafeRelease<IViewSettings>((__int64 *)this + 140);
  if ( (unsigned int)CListViewHost::_IsMultiValueGrouped(this) )
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 117))(
      *((_QWORD *)this + 117),
      &GUID_ed7333e1_ea7b_48d5_b5ad_55712f6a5e14,
      (char *)this + 1120);
}
