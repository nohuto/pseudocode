/*
 * XREFs of ?QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180457C70
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     IPropertyStore_SetBool @ 0x18054A728 (IPropertyStore_SetBool.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::QueryObject(
        CPublishedItemsFolder *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  if ( _(&OID_OverridePropStore, a2) )
  {
    ppv = 0LL;
    v6 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetBool(ppv, &PKEY_IsPinnedToNameSpaceTree, 0LL);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a3, a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
