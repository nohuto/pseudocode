/*
 * XREFs of ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ
 *     ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     _lambda_f60fd054c11727464d2fdf7de7268328_::operator()
 *     FolderMustForceFullText
 *     SaveTopViewSettings
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@CDefView@@UEAAKXZ
 *     ?Release@CDefView@@WGA@EAAKXZ
 *     ?Release@CNavigationSite@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IUnknown_QueryObject(struct IUnknown *a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__fastcall *QueryInterface)(CNavigationSite *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v11)(CNavigationSite *, const struct _GUID *, const struct _GUID *, void **); // rax
  unsigned int Object; // eax
  void (*v13)(void); // rax
  CNavigationSite *v15; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v15 = 0LL;
    QueryInterface = (HRESULT (__fastcall *)(CNavigationSite *, const struct _GUID *, void **))lpVtbl->QueryInterface;
    if ( QueryInterface == CDefView::QueryInterface )
    {
      Interface = CDefView::QueryInterface((CDefView *)a1, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v15);
    }
    else if ( (char *)QueryInterface == (char *)CDUIViewFrame::QueryInterface )
    {
      Interface = CDUIViewFrame::QueryInterface((__int64)a1, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v15);
    }
    else
    {
      Interface = QueryInterface == CNavigationSite::QueryInterface
                ? CNavigationSite::QueryInterface(
                    (CNavigationSite *)a1,
                    &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                    (void **)&v15)
                : QueryInterface((CNavigationSite *)a1, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v15);
    }
    v7 = Interface;
    if ( Interface >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(CNavigationSite *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v15 + 24LL);
      if ( (char *)v11 == (char *)CDefView::QueryObject )
      {
        Object = CDefView::QueryObject((LPVOID *)v15, a2, a3, a4);
      }
      else if ( v11 == CNavigationSite::QueryObject )
      {
        Object = CNavigationSite::QueryObject(v15, a2, a3, a4);
      }
      else if ( (char *)v11 == (char *)CDUIViewFrame::QueryObject )
      {
        Object = CDUIViewFrame::QueryObject((void **)v15, a2, a3, a4);
      }
      else
      {
        Object = v11(v15, a2, a3, a4);
      }
      v7 = Object;
      v13 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
      if ( (char *)v13 == (char *)CDefView::Release )
      {
        CDefView::Release((__int64)v15);
      }
      else if ( (char *)v13 == (char *)CNavigationSite::Release )
      {
        CNavigationSite::Release(v15);
      }
      else if ( (char *)v13 == (char *)CDefView::Release )
      {
        CDefView::Release(v15);
      }
      else
      {
        v13();
      }
    }
  }
  return v7;
}
