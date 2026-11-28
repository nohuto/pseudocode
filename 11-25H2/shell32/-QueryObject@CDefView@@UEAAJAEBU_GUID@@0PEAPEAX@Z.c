/*
 * XREFs of ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800171F0
 * Callers:
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180016958 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180016B40 (-GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011F850 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F6638 (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CDefView::QueryObject(LPVOID *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  const struct _GUID *v5; // rsi
  __int64 v6; // r10
  HRESULT result; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, const struct _GUID *, void **); // r10
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  char *v21; // rbx
  __int64 (__fastcall ***v22)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 (__fastcall **v23)(_QWORD, const struct _GUID *, void **); // rax
  struct IUnknown *v24; // rcx

  *a4 = 0LL;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDragSourceHelper.Data1;
  result = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDragSourceHelper.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDragSourceHelper.Data4;
  if ( !v6 )
    goto LABEL_39;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropTargetHelper.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropTargetHelper.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropTargetHelper.Data4;
  if ( !v9 )
  {
LABEL_39:
    v21 = (char *)(this + 120);
    if ( !this[120] )
    {
      result = CoCreateInstance(&CLSID_DragDropHelper, 0LL, 3u, &GUID_4657278b_411b_11d2_839a_00c04fd918d0, this + 120);
      if ( result < 0 )
        return result;
    }
    v22 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v21;
    goto LABEL_43;
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( !v10 )
  {
    v22 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))this[104];
    if ( !v22 )
      return result;
    goto LABEL_43;
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data4;
  if ( !v11 )
  {
    v22 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))this[119];
LABEL_43:
    v23 = *v22;
    return (*v23)(v22, v5, a4);
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IItemStore.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IItemStore.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IItemStore.Data4;
  if ( !v12 )
    goto LABEL_54;
  v13 = *(_QWORD *)&a2->Data1 - OID_FlatItemStore;
  if ( *(_QWORD *)&a2->Data1 == OID_FlatItemStore )
    v13 = *(_QWORD *)a2->Data4 - 0x204AAE871D2AF29FLL;
  if ( !v13 )
    goto LABEL_54;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IViewFilters.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IViewFilters.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IViewFilters.Data4;
  if ( !v14 )
  {
LABEL_54:
    v24 = (struct IUnknown *)this[152];
    return IUnknown_QueryObject(v24, a2, a3, a4);
  }
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ItemCollection.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ItemCollection.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ItemCollection.Data4;
  if ( !v15 )
  {
    v22 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))this[152];
    if ( !v22 )
      return result;
    goto LABEL_43;
  }
  v16 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))this[150];
  if ( v16 )
  {
    v17 = *(_QWORD *)&a2->Data1 - OID_ListView;
    if ( *(_QWORD *)&a2->Data1 == OID_ListView )
      v17 = *(_QWORD *)a2->Data4 + 0x32F4FA12A396F444LL;
    if ( !v17 )
    {
      a3 = v5;
      v24 = (struct IUnknown *)this[150];
      return IUnknown_QueryObject(v24, a2, a3, a4);
    }
  }
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ListControl.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ListControl.Data1 )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ListControl.Data4;
  if ( !v18 )
  {
    if ( !v16 )
      return result;
    v23 = *v16;
    v22 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))this[150];
    return (*v23)(v22, v5, a4);
  }
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_TryHarder.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_TryHarder.Data1 )
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_TryHarder.Data4;
  if ( !v19 )
    return CDefView::_GetTryHarderItems((CDefView *)(this - 12), v5, a4);
  v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
    v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
  if ( !v20 )
  {
    v22 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))this[161];
    goto LABEL_43;
  }
  return result;
}
