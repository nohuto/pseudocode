/*
 * XREFs of ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishedItem::SetItem(CPublishedItem *this, struct IShellItem *a2, __int64 a3)
{
  int Related; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v7);
  if ( Related >= 0 )
  {
    Related = CreateLinkFromItem(
                0LL,
                (__int64)v7,
                70254592LL,
                70254592LL,
                (__int64)&GUID_000214f9_0000_0000_c000_000000000046,
                (__int64)&punk,
                0LL);
    if ( Related >= 0 )
    {
      Related = CPublishedItem::_SerializeLink((__int64 **)this, (struct IShellLinkW *)punk);
      if ( Related >= 0 )
      {
        IUnknown_Set((IUnknown **)this + 10, punk);
        Related = CPublishedItem::_SetItem(this, (IUnknown *)v7);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)Related;
}
