/*
 * XREFs of ?ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z @ 0x18044C33C
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18044B880 (-Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z @ 0x18044C3CC (-ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShouldShowBasedOnCapabilities(struct ICapabilities *a1, struct IPublishedItemDescription *a2)
{
  int v2; // ebx
  __int64 v4; // rax
  struct IShellItem *v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v4 = *(_QWORD *)a2;
    v6 = 0LL;
    v2 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, GUID *, struct IShellItem **))(v4 + 40))(
           a2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v6);
    if ( v2 >= 0 )
    {
      v2 = ShouldShowItemBasedOnCapabilities(a1, v6);
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)v2;
}
