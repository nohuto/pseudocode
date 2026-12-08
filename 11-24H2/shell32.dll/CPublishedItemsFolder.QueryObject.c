/*
 * XREFs of ?QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_SetBool
 */

__int64 __fastcall CPublishedItemsFolder::QueryObject(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  if ( _(&OID_OverridePropStore, a2) )
  {
    ppv = 0LL;
    v6 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetBool((__int64)ppv, (__int64)&PKEY_IsPinnedToNameSpaceTree, 0);
      if ( v6 >= 0 )
      {
        v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a3, a4);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
