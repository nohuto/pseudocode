/*
 * XREFs of ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x1800BB164
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1800A5220 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetLibraryAncestor(struct IShellItem *a1, __int64 a2, IUnknown **a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // ebx
  IUnknown *ppunk; // [rsp+50h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  ppunk = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, IUnknown **))lpVtbl->QueryInterface)(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppunk);
  if ( v5 >= 0 )
  {
    v5 = -2147467259;
    while ( 1 )
    {
      v9 = 0LL;
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))ppunk->__vftable[1].QueryInterface)(
             ppunk,
             0LL,
             &BHID_SFObject,
             &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
             &v9) >= 0 )
        break;
      punk = 0LL;
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->__vftable[1].AddRef)(ppunk, &punk) < 0 )
        goto LABEL_7;
      IUnknown_Set(&ppunk, punk);
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
    }
    v5 = 0;
    IUnknown_Set(a3, ppunk);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_7:
    ((void (__fastcall *)(IUnknown *))ppunk->Release)(ppunk);
  }
  return (unsigned int)v5;
}
