/*
 * XREFs of ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x1804887FC
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x180487EB4 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x180489940 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x180488554 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::_GetRowElement(CSharePointView *this, int a2, struct IHTMLElement **a3)
{
  int ListViewCollection; // ebx
  struct IHTMLElementCollectionVtbl *lpVtbl; // rax
  HRESULT (__stdcall *item)(IHTMLElementCollection *, VARIANT, VARIANT, IDispatch **); // rax
  _BYTE v9[18]; // [rsp+30h] [rbp-59h]
  _BYTE v10[18]; // [rsp+48h] [rbp-41h] BYREF
  __int128 v11; // [rsp+60h] [rbp-29h] BYREF
  __int64 v12; // [rsp+70h] [rbp-19h]
  __int128 v13; // [rsp+80h] [rbp-9h] BYREF
  __int64 v14; // [rsp+90h] [rbp+7h]
  __int64 v15; // [rsp+A0h] [rbp+17h] BYREF
  struct IHTMLElementCollection *v16; // [rsp+A8h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  ListViewCollection = CSharePointView::_GetListViewCollection(this, &v16);
  if ( ListViewCollection >= 0 )
  {
    v15 = 0LL;
    memset(v10, 0, sizeof(v10));
    *(_OWORD *)&v9[2] = 0LL;
    *(_DWORD *)&v9[8] = a2;
    *(_WORD *)v9 = 3;
    lpVtbl = v16->lpVtbl;
    v11 = *(_OWORD *)v10;
    item = lpVtbl->item;
    v12 = 0LL;
    v13 = *(_OWORD *)v9;
    v14 = 0LL;
    if ( ((int (__fastcall *)(struct IHTMLElementCollection *, __int128 *, __int128 *, __int64 *))item)(
           v16,
           &v13,
           &v11,
           &v15) >= 0
      && v15 )
    {
      ListViewCollection = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IHTMLElement **))v15)(
                             v15,
                             &GUID_3050f1ff_98b5_11cf_bb82_00aa00bdce0b,
                             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    else
    {
      ListViewCollection = -2147467259;
    }
    ((void (__fastcall *)(struct IHTMLElementCollection *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)ListViewCollection;
}
