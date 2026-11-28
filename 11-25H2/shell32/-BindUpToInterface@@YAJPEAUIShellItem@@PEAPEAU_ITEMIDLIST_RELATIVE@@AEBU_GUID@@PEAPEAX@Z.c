/*
 * XREFs of ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18018EB40
 * Callers:
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18018EA00 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802CD658 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800717C4 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindUpToInterface(
        IUnknown *punk,
        struct _ITEMIDLIST_RELATIVE **a2,
        const struct _GUID *a3,
        void **a4)
{
  struct _ITEMIDLIST_RELATIVE *v7; // rax
  int v8; // r14d
  signed int v9; // ebx
  IUnknown *v10; // rcx
  IUnknown *v11; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punka; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  *a2 = 0LL;
  ppunk = 0LL;
  IUnknown_Set(&ppunk, punk);
  v7 = (struct _ITEMIDLIST_RELATIVE *)ILClone(&c_idlDesktop);
  *a2 = v7;
  v8 = 0;
  v9 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    while ( 1 )
    {
      v10 = ppunk;
      if ( !ppunk || v8 )
        break;
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, const struct _GUID *, void **))ppunk->lpVtbl[1].QueryInterface)(
             ppunk,
             0LL,
             &BHID_SFObject,
             a3,
             a4) < 0 )
      {
        v15 = 0LL;
        v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->lpVtbl->QueryInterface)(
               ppunk,
               &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
               &v15);
        if ( v9 >= 0 )
        {
          pidl = 0LL;
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v15 + 32LL))(
                 v15,
                 0LL,
                 0LL,
                 &pidl);
          if ( v9 >= 0 )
            v9 = _ILCombineAndFree(pidl, (LPITEMIDLIST)*a2, a2);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      else
      {
        v8 = 1;
      }
      punka = 0LL;
      ((void (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punka);
      IUnknown_Set(&ppunk, punka);
      v11 = punka;
      punka = 0LL;
      if ( v11 )
        ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
      if ( v9 < 0 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    v10 = ppunk;
  }
  ppunk = 0LL;
  if ( v10 )
    ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
  if ( !v8 )
  {
    if ( v9 >= 0 )
      v9 = -2147467262;
    goto LABEL_20;
  }
  if ( v9 < 0 )
  {
LABEL_20:
    ILFree((LPITEMIDLIST)*a2);
    *a2 = 0LL;
  }
  return (unsigned int)v9;
}
