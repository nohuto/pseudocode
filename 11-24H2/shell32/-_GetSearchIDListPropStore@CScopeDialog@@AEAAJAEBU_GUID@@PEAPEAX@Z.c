/*
 * XREFs of ?_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042ADBC
 * Callers:
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x180429CA4 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     INamedPropertyStore_SetBool @ 0x180535D90 (INamedPropertyStore_SetBool.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_GetSearchIDListPropStore(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  v4 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v4 >= 0 )
  {
    v4 = INamedPropertyStore_SetBool(ppv, L"ForceHasSubFolder");
    if ( v4 >= 0 )
    {
      v4 = INamedPropertyStore_SetBool(ppv, L"UseAutoListIcon");
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
               ppv,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
