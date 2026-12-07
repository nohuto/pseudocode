/*
 * XREFs of ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z
 * Callees:
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CanUseViewItemCollection(
        const ITEMIDLIST *a1,
        struct IBindCtx *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  BOOL v4; // ebx
  void *v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h] BYREF
  __int128 v8; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  v6 = 0LL;
  if ( (int)SHBindToHandlerByIDList(a1, a2, a3, a4, &v6) >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int128 *))(*(_QWORD *)v6 + 24LL))(v6, &v7) >= 0 )
    {
      v4 = _(&TOPVIEWID_ByFolder, &v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
