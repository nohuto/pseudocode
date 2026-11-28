/*
 * XREFs of ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BA304
 * Callers:
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802BEF00 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1801340B4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18019E000 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180286098 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindUpToInterface(
        IUnknown *punk,
        struct _ITEMIDLIST_RELATIVE **a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  int v8; // r15d
  struct _ITEMIDLIST_RELATIVE *v9; // r14
  ITEMIDLIST *v10; // rsi
  IUnknown *punka; // [rsp+30h] [rbp-10h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-8h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF
  IUnknown *ppunk; // [rsp+98h] [rbp+58h] BYREF

  *a4 = 0LL;
  *a2 = 0LL;
  ppunk = 0LL;
  IUnknown_Set(&ppunk, punk);
  v7 = SHILClone((const ITEMIDLIST *)&c_idlDesktop, a2);
  v8 = 0;
  while ( v7 >= 0 )
  {
    if ( !ppunk || v8 )
      break;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, const struct _GUID *, void **))ppunk->__vftable[1].QueryInterface)(
           ppunk,
           0LL,
           &BHID_SFObject,
           a3,
           a4) < 0 )
    {
      v14 = 0LL;
      v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->QueryInterface)(
             ppunk,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v14);
      if ( v7 >= 0 )
      {
        pidl = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v14 + 32LL))(
               v14,
               0LL,
               0LL,
               &pidl);
        if ( v7 >= 0 )
        {
          v9 = *a2;
          v10 = pidl;
          if ( *a2 && pidl )
          {
            v7 = SHILCombine(pidl, (const ITEMIDLIST *)*a2, a2);
            ILFree(v10);
            ILFree((LPITEMIDLIST)v9);
          }
          else
          {
            v7 = 0;
            if ( pidl )
            {
              *a2 = (struct _ITEMIDLIST_RELATIVE *)pidl;
            }
            else if ( v9 )
            {
              *a2 = v9;
            }
            else
            {
              v7 = -2147024809;
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    else
    {
      v8 = 1;
    }
    punka = 0LL;
    ((void (__fastcall *)(IUnknown *, IUnknown **))ppunk->__vftable[1].AddRef)(ppunk, &punka);
    IUnknown_Set(&ppunk, punka);
    SafeRelease<IShellItemArray>((__int64 *)&punka);
  }
  SafeRelease<IShellItemArray>((__int64 *)&ppunk);
  if ( !v8 )
  {
    if ( v7 >= 0 )
      v7 = -2147467262;
    goto LABEL_22;
  }
  if ( v7 < 0 )
  {
LABEL_22:
    ILFree((LPITEMIDLIST)*a2);
    *a2 = 0LL;
  }
  return (unsigned int)v7;
}
