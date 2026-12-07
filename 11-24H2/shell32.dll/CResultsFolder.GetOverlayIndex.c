/*
 * XREFs of ?GetOverlayIndex@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::GetOverlayIndex(CResultsFolder *this, const ITEMIDLIST *a2, int *a3)
{
  int v5; // ebx
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  v5 = CResultsFolder::QueryItemFolderInterface(
         (CResultsFolder *)((char *)this + 16),
         a2,
         &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, int *))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
