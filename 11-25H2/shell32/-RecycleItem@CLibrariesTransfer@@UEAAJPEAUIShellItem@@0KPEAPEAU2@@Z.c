/*
 * XREFs of ?RecycleItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1805BFCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18017B218 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z @ 0x1805C14B8 (-_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesTransfer::RecycleItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  CLibrariesTransfer *v8; // rcx
  int Related; // ebx
  struct IShellItem *v11; // [rsp+30h] [rbp-38h] BYREF

  v11 = 0LL;
  *a5 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v11);
  if ( Related >= 0 )
  {
    CLibrariesTransfer::_UnshareLocations(v8, v11);
    Related = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem *, _QWORD, struct IShellItem **))(**((_QWORD **)this + 2) + 64LL))(
                *((_QWORD *)this + 2),
                v11,
                a3,
                a4,
                a5);
    ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)Related;
}
