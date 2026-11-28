/*
 * XREFs of GetLocationCollectionFromItem @ 0x18053213C
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18052ACEC (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     CommitLibraryChanges @ 0x180531D2C (CommitLibraryChanges.c)
 * Callees:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180137494 (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802A84A0 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetLocationCollectionFromItem(struct IShellItem *a1, __int64 a2, void **a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT v6; // ebx
  unsigned int v7; // edi
  IShellItem *v8; // rcx
  HRESULT v9; // eax
  IShellItem *psi; // [rsp+30h] [rbp-30h] BYREF
  struct ILocationDescription *v12; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  IShellItem *v14; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  v14 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IShellItem **))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v14);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    v6 = SHCoCreateInstance(
           0LL,
           &CLSID_ShellItemArrayAsCollection,
           0LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &ppv);
    if ( v6 >= 0 )
    {
      v15 = 0;
      v7 = 0;
      v6 = ((__int64 (__fastcall *)(IShellItem *, unsigned int *))v14->lpVtbl[1].GetDisplayName)(v14, &v15);
      if ( v6 >= 0 )
      {
        while ( v7 < v15 )
        {
          v12 = 0LL;
          v6 = ((__int64 (__fastcall *)(IShellItem *, _QWORD, struct ILocationDescription **))v14->lpVtbl[1].GetAttributes)(
                 v14,
                 v7,
                 &v12);
          if ( v6 >= 0 )
          {
            if ( IsAccessibleLibraryLocation(v12) )
            {
              psi = 0LL;
              v6 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, IShellItem **))(*(_QWORD *)v12 + 112LL))(
                     v12,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &psi);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(void *, IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, psi);
                ((void (__fastcall *)(IShellItem *))psi->lpVtbl->Release)(psi);
              }
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v12 + 16LL))(v12);
          }
          ++v7;
          if ( v6 < 0 )
            goto LABEL_13;
        }
        v6 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
               ppv,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a3);
      }
LABEL_13:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v8 = v14;
    goto LABEL_17;
  }
  psi = 0LL;
  if ( (int)GetRealLocation(a1, &psi) >= 0 )
  {
    v9 = SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3);
    v8 = psi;
    v6 = v9;
LABEL_17:
    ((void (__fastcall *)(IShellItem *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v6;
}
