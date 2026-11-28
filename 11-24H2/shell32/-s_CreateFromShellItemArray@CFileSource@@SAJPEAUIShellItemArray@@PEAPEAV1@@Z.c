/*
 * XREFs of ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180589DF0
 * Callers:
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804FF360 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180108524 (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::s_CreateFromShellItemArray(struct IShellItemArray *a1, struct CFileSource **a2)
{
  HRESULT v4; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  IUnknown *v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+60h] [rbp+28h] BYREF
  int v9; // [rsp+68h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp+40h] BYREF

  v8 = 0;
  *a2 = 0LL;
  v4 = -2147024809;
  if ( a1 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, int *))a1->lpVtbl->GetCount)(a1, &v8) >= 0 )
    {
      if ( v8 )
      {
        lpVtbl = a1->lpVtbl;
        punk = 0LL;
        v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))lpVtbl->GetItemAt)(a1, 0LL, &punk);
        if ( v4 >= 0 )
        {
          v9 = 0;
          if ( v8 == 1
            && ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 0x20000000LL, &v9) >= 0
            && (v9 & 0x20000000) != 0 )
          {
            ppidl = 0LL;
            v4 = SHGetIDListFromObject(punk, &ppidl);
            if ( v4 >= 0 )
            {
              v4 = CFileSource::s_CreateFromShellItems(ppidl, 0LL, a2);
              ILFree(ppidl);
            }
          }
          else
          {
            v7 = 0LL;
            v4 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))punk->lpVtbl[1].AddRef)(punk, &v7);
            if ( v4 >= 0 )
            {
              ppidl = 0LL;
              v4 = SHGetIDListFromObject(v7, &ppidl);
              if ( v4 >= 0 )
              {
                v4 = CFileSource::s_CreateFromShellItems(ppidl, a1, a2);
                ILFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
            }
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
  }
  return (unsigned int)v4;
}
