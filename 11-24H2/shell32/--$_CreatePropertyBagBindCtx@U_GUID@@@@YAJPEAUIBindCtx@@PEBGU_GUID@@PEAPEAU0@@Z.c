/*
 * XREFs of ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x180461920
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180022DCC (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18012F9BC (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreatePropertyBagBindCtx<_GUID>(struct IBindCtx *a1, __int64 a2, const GUID *a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx
  int v8; // ebp
  LPBC v9; // rcx
  void *ppv; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v12[2]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h]
  unsigned __int16 v14; // [rsp+50h] [rbp-38h]

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v8 = 0;
  ppv = 0LL;
  if ( (int)GetObjectFromBindCtx(a1, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) < 0 )
  {
    BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    v8 = 1;
    if ( BindCtx < 0 )
      goto LABEL_10;
  }
  BindCtx = PSPropertyBag_WriteGUID((IPropertyBag *)ppv, L"KnownFolderID", a3);
  if ( BindCtx >= 0 && v8 )
  {
    v9 = *a4;
    v12[0] = *(_OWORD *)L"SHBindCtxPropertyBag";
    v14 = aShbindctxprope[20];
    v13 = *(_QWORD *)L"yBag";
    v12[1] = *(_OWORD *)L"xPropertyBag";
    BindCtx = ((__int64 (__fastcall *)(LPBC, _OWORD *, void *))v9->lpVtbl->RegisterObjectParam)(v9, v12, ppv);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( BindCtx < 0 )
  {
LABEL_10:
    ((void (__fastcall *)(LPBC))(*a4)->lpVtbl->Release)(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)BindCtx;
}
