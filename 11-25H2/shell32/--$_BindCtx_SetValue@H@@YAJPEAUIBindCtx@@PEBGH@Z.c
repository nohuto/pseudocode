/*
 * XREFs of ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x1803B029C
 * Callers:
 *     ?Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803B2920 (-Update@CControlPanelFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?Update@CTasksFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803CB660 (-Update@CTasksFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18012910C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _BindCtx_SetValue<int>(struct IBindCtx *a1)
{
  HRESULT v2; // ebx
  struct IBindCtx v3; // rax
  HRESULT (__stdcall *RegisterObjectParam)(IBindCtx *, LPOLESTR, IUnknown *); // rax
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v7[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h]
  unsigned __int16 v9; // [rsp+50h] [rbp-18h]

  if ( a1 )
  {
    ppv = 0LL;
    if ( (int)GetObjectFromBindCtx(a1, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0 )
      goto LABEL_6;
    v2 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( v2 >= 0 )
    {
      v9 = aShbindctxprope[20];
      v3.lpVtbl = a1->lpVtbl;
      v7[0] = *(_OWORD *)L"SHBindCtxPropertyBag";
      RegisterObjectParam = v3.lpVtbl->RegisterObjectParam;
      v7[1] = *(_OWORD *)L"xPropertyBag";
      v8 = *(_QWORD *)L"yBag";
      v2 = ((__int64 (__fastcall *)(struct IBindCtx *, _OWORD *, void *))RegisterObjectParam)(a1, v7, ppv);
      if ( v2 >= 0 )
      {
LABEL_6:
        v2 = PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"ExplicitAssociationSuccessful", 1);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v2;
}
