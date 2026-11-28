/*
 * XREFs of ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800175F0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017F00 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x18012D100 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ??0CWaitCursorManager@@AEAA@XZ @ 0x18012D140 (--0CWaitCursorManager@@AEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801ECA44 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NW4R.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ @ 0x1804C99F4 (-EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ.c)
 *     ?EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ @ 0x1804C9D04 (-EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::QueryService(
        IUnknown *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  HRESULT v22; // edi
  struct IUnknownVtbl *v23; // rdx
  __int64 v24; // rax
  struct IUnknownVtbl *v25; // r8
  char *v26; // rcx
  CDefView *v28; // rcx
  int (*v29)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  struct IUnknownVtbl *lpVtbl; // rcx
  CWaitCursorManager *v32; // rax
  CWaitCursorManager *v33; // rax
  CWaitCursorManager *v34; // rbx

  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ShellDesktop.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ShellDesktop.Data4;
  if ( !v8 )
    return (unsigned int)QISearch(&this[-2], &stru_18061E080, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v9 )
    return (unsigned int)QISearch(&this[-2], &stru_18061E080, a3, a4);
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v10 )
    return (unsigned int)QISearch(&this[-2], &stru_18061E080, a3, a4);
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopFrameBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopFrameBrowser.Revision )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopFrameBrowser.SubAuthority;
  if ( !v11 )
    return (unsigned int)QISearch(&this[-2], &stru_18061E080, a3, a4);
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopWindow.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopWindow.Revision )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopWindow.SubAuthority;
  if ( !v12 )
    return (unsigned int)QISearch(&this[-2], &stru_18061E080, a3, a4);
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILayoutModifier.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILayoutModifier.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILayoutModifier.Data4;
  if ( !v13 )
    return (unsigned int)QISearch(&this[-2], &stru_18061E080, a3, a4);
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWebBrowserApp.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWebBrowserApp.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWebBrowserApp.Data4;
  if ( !v14 )
    goto LABEL_58;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SContainerDispatch.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SContainerDispatch.Revision )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SContainerDispatch.SubAuthority;
  if ( !v15 )
    goto LABEL_58;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExpDispSupport.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExpDispSupport.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExpDispSupport.Data4;
  if ( !v16 )
    goto LABEL_58;
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IHTMLOMWindowServices.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IHTMLOMWindowServices.Data1 )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IHTMLOMWindowServices.Data4;
  if ( !v17 )
  {
LABEL_58:
    lpVtbl = this[19].lpVtbl;
    return (unsigned int)(*(__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, void **))lpVtbl->QueryInterface)(
                           lpVtbl,
                           a3,
                           a4);
  }
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
  if ( v18 )
  {
    v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
      v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
    if ( v19 )
    {
      v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2.Data1 )
        v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2.Data4;
      if ( !v20 )
      {
        v22 = CDesktopBrowser::EnsureContextMenuPresenter((CDesktopBrowser *)&this[-2]);
        if ( v22 >= 0 )
          return (*(unsigned int (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, void **))this[101].lpVtbl->QueryInterface)(
                   this[101].lpVtbl,
                   a3,
                   a4);
        return (unsigned int)v22;
      }
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::__private_IsEnabled() )
        goto LABEL_44;
      v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_67ddd311_9225_48de_bfc8_49c9d3ae0904.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_67ddd311_9225_48de_bfc8_49c9d3ae0904.Data1 )
        v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_67ddd311_9225_48de_bfc8_49c9d3ae0904.Data4;
      if ( v21 )
      {
LABEL_44:
        v22 = -2147467263;
        *a4 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        while ( v23 < this[11].lpVtbl )
        {
          v25 = this[10].lpVtbl;
          v26 = *(char **)((char *)&v25->AddRef + v24) - *(_QWORD *)&a2->Data1;
          if ( !v26 )
            v26 = *(char **)((char *)&v25->Release + v24) - *(_QWORD *)a2->Data4;
          if ( !v26 )
          {
            v28 = *(CDefView **)((char *)&v25->QueryInterface + v24);
            v29 = *(int (**)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v28 + 24LL);
            if ( v29 == CDefView::QueryService )
              return (unsigned int)CDefView::QueryService(v28, a2, a3, a4);
            else
              return ((unsigned int (__fastcall *)(CDefView *, const struct _GUID *, const struct _GUID *, void **))v29)(
                       v28,
                       a2,
                       a3,
                       a4);
          }
          v23 = (struct IUnknownVtbl *)((char *)v23 + 1);
          v24 += 32LL;
        }
        return (unsigned int)v22;
      }
      v22 = CDesktopBrowser::EnsureFileExplorerView(this - 2);
      if ( v22 < 0 )
        return (unsigned int)v22;
      lpVtbl = this[119].lpVtbl;
      return (unsigned int)(*(__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, void **))lpVtbl->QueryInterface)(
                             lpVtbl,
                             a3,
                             a4);
    }
    return (unsigned int)QISearch(&this[-2], &stru_18061E080, a3, a4);
  }
  if ( this[20].lpVtbl )
    goto LABEL_56;
  this[20].lpVtbl = 0LL;
  v32 = (CWaitCursorManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v32 )
    return (unsigned int)-2147024882;
  v33 = CWaitCursorManager::CWaitCursorManager(v32);
  if ( (v34 = v33) == 0LL )
    return (unsigned int)-2147024882;
  v22 = QISearch(
          v33,
          &`CWaitCursorManager::QueryInterface'::`2'::qit,
          &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
          (void **)&this[20].lpVtbl);
  CWaitCursorManager::Release(v34);
  if ( v22 >= 0 )
  {
LABEL_56:
    lpVtbl = this[20].lpVtbl;
    return (unsigned int)(*(__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, void **))lpVtbl->QueryInterface)(
                           lpVtbl,
                           a3,
                           a4);
  }
  return (unsigned int)v22;
}
