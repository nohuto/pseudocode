/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180125A80
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x18008FEA4 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z @ 0x1800459A4 (-_CanNavigate@CExplorerBrowser@@AEAAJI@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x180083440 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2520 (-QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2540 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A25C0 (-QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A2680 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A2900 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2A00 (-Release@CDefView@@UEAAKXZ.c)
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x1800A2A40 (-Release@CNavigationSite@@UEAAKXZ.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A3390 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x180133DD0 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ??0CWaitCursorManager@@AEAA@XZ @ 0x180133E10 (--0CWaitCursorManager@@AEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDefView@@WGA@EAAKXZ @ 0x1802E72F0 (-Release@CDefView@@WGA@EAAKXZ.c)
 *     ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180423E30 (-QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::QueryService(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // r14
  const struct _GUID *v5; // rbp
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  char *v17; // rcx
  const QITAB *v18; // rdx
  HRESULT Service; // eax
  HRESULT v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  char *v26; // rcx
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rcx
  CDefView *v31; // rcx
  int (__fastcall *v32)(CDefView *, const struct _GUID *, const struct _GUID *, void **); // rax
  int v33; // eax
  CDefView *v34; // rcx
  HRESULT (__fastcall **v35)(CNavigationSite *, const struct _GUID *, void **); // rax
  HRESULT (__fastcall *v36)(CNavigationSite *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v38)(CNavigationSite *, const struct _GUID *, const struct _GUID *, void **); // rax
  HRESULT Object; // eax
  void (*v40)(void); // rax
  char *v42; // rbx
  __int64 (__fastcall ***v43)(_QWORD, const struct _GUID *, void **); // rcx
  void **v44; // rbx
  CWaitCursorManager *v45; // rax
  CWaitCursorManager *v46; // rax
  CWaitCursorManager *v47; // r15
  HRESULT v48; // ebx
  CNavigationSite *v49; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v6 )
  {
    Service = IUnknown_QueryService(*((IUnknown **)this + 9), a2, a3, a4);
    goto LABEL_31;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v9 )
    goto LABEL_96;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
  if ( !v10 )
  {
LABEL_96:
    v43 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 31);
    if ( !v43 )
      goto LABEL_35;
    goto LABEL_93;
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
  if ( !v11 )
  {
    v42 = (char *)this + 624;
    if ( !*((_QWORD *)this + 78)
      && PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78) < 0 )
    {
      goto LABEL_35;
    }
    v43 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v42;
    goto LABEL_93;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserProgressAggregator.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserProgressAggregator.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserProgressAggregator.Data4;
  if ( v12 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
    if ( !v13 )
    {
      if ( (int)CExplorerBrowser::_EnsureTrackEvents((IUnknown **)this - 6) < 0 )
        goto LABEL_35;
      v17 = (char *)*((_QWORD *)this + 145);
      v18 = (const QITAB *)&`CPerfTrackProvider::QueryInterface'::`2'::qit;
      a4 = v4;
      a3 = v5;
LABEL_30:
      Service = QISearch(v17, v18, a3, a4);
LABEL_31:
      v20 = Service;
      goto LABEL_32;
    }
    v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
      v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
    if ( v14 )
    {
      v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
        v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
      if ( v15 )
      {
        v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
          v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
        if ( v16 || (*((_DWORD *)this + 61) & 0x200) == 0 )
          goto LABEL_35;
      }
      v17 = (char *)this - 48;
      v18 = &stru_18060C070;
      goto LABEL_30;
    }
    v44 = (void **)((char *)this + 616);
    if ( !*((_QWORD *)this + 77) )
    {
      *v44 = 0LL;
      v45 = (CWaitCursorManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v45 )
        goto LABEL_35;
      v46 = CWaitCursorManager::CWaitCursorManager(v45);
      v47 = v46;
      if ( !v46 )
        goto LABEL_35;
      v48 = QISearch(
              v46,
              &`CWaitCursorManager::QueryInterface'::`2'::qit,
              &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
              v44);
      CWaitCursorManager::Release(v47);
      if ( v48 < 0 )
        goto LABEL_35;
    }
    v43 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 77);
LABEL_93:
    Service = (**v43)(v43, v5, v4);
    goto LABEL_31;
  }
  v43 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 144);
  if ( v43 )
    goto LABEL_93;
  v20 = -2147467259;
LABEL_32:
  if ( v20 >= 0 )
    return (unsigned int)v20;
LABEL_35:
  *v4 = 0LL;
  v20 = -2147467259;
  v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v21 )
    goto LABEL_52;
  v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SCommDlgBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SCommDlgBrowser.Revision )
    v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SCommDlgBrowser.SubAuthority;
  if ( !v22 )
    goto LABEL_52;
  v23 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v23 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v23 )
    goto LABEL_52;
  v24 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data1 )
    v24 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data4;
  if ( !v24 )
  {
LABEL_52:
    v26 = (char *)this - 48;
LABEL_53:
    v20 = QISearch(v26, &stru_18060C070, v5, v4);
LABEL_54:
    if ( v20 >= 0 )
      return (unsigned int)v20;
    goto LABEL_55;
  }
  v25 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v25 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v25 )
  {
    if ( (int)CExplorerBrowser::_CanNavigate((CExplorerBrowser *)((char *)this - 48), 0) < 0 )
      goto LABEL_54;
    goto LABEL_53;
  }
LABEL_55:
  *v4 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v20 = -2147467263;
  while ( v27 < *((_QWORD *)this + 4) )
  {
    v29 = *((_QWORD *)this + 3);
    v30 = *(_QWORD *)(v28 + v29 + 8) - *(_QWORD *)&a2->Data1;
    if ( !v30 )
      v30 = *(_QWORD *)(v28 + v29 + 16) - *(_QWORD *)a2->Data4;
    if ( !v30 )
    {
      v31 = *(CDefView **)(v28 + v29);
      v32 = *(int (__fastcall **)(CDefView *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v31 + 24LL);
      if ( v32 == CDefView::QueryService )
        v33 = CDefView::QueryService(v31, a2, v5, v4);
      else
        v33 = v32(v31, a2, v5, v4);
      v20 = v33;
      break;
    }
    ++v27;
    v28 += 32LL;
  }
  if ( v20 < 0 )
  {
    v34 = (CDefView *)*((_QWORD *)this + 40);
    if ( !v34 )
      v34 = (CDefView *)*((_QWORD *)this + 39);
    *v4 = 0LL;
    v20 = -2147467262;
    if ( v34 )
    {
      v35 = *(HRESULT (__fastcall ***)(CNavigationSite *, const struct _GUID *, void **))v34;
      v49 = 0LL;
      v36 = *v35;
      if ( v36 == CDefView::QueryInterface )
      {
        Interface = CDefView::QueryInterface(v34, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v49);
      }
      else if ( (char *)v36 == (char *)CDUIViewFrame::QueryInterface )
      {
        Interface = CDUIViewFrame::QueryInterface(v34, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v49);
      }
      else if ( v36 == CNavigationSite::QueryInterface )
      {
        Interface = CNavigationSite::QueryInterface(v34, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v49);
      }
      else
      {
        Interface = v36(v34, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v49);
      }
      if ( Interface < 0 )
        return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
      v38 = *(__int64 (__fastcall **)(CNavigationSite *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v49 + 24LL);
      if ( (char *)v38 == (char *)CDefView::QueryObject )
      {
        Object = CDefView::QueryObject((LPVOID *)v49, a2, v5, v4);
      }
      else if ( v38 == CNavigationSite::QueryObject )
      {
        Object = CNavigationSite::QueryObject(v49, a2, v5, v4);
      }
      else if ( v38 == CDUIViewFrame::QueryObject )
      {
        Object = CDUIViewFrame::QueryObject(v49, a2, v5, v4);
      }
      else
      {
        Object = v38(v49, a2, v5, v4);
      }
      v20 = Object;
      v40 = *(void (**)(void))(*(_QWORD *)v49 + 16LL);
      if ( (char *)v40 == (char *)CDefView::Release )
      {
        CDefView::Release();
      }
      else if ( (char *)v40 == (char *)CNavigationSite::Release )
      {
        CNavigationSite::Release(v49);
      }
      else if ( (char *)v40 == (char *)CDefView::Release )
      {
        CDefView::Release(v49);
      }
      else
      {
        v40();
      }
    }
    if ( v20 < 0 )
      return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
  }
  return (unsigned int)v20;
}
