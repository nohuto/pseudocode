/*
 * XREFs of ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180033BF0
 * Callers:
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180032000 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180032190 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1800326C0 (-DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x180032CD0 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180033080 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180167180 (-Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180189CB0 (-OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1801DDC40 (-OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1802357C0 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z @ 0x18034E6D0 (-OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x180352FB0 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800684EC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800971A0 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800EC104 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18018A0AC (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1801AF604 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x18034EB28 (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034EBA0 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x18034EE94 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPreviewThumbnailInner::_UpdateItems(CPreviewThumbnailInner *this, int a2, int a3)
{
  struct IUnknown **v6; // rdi
  HRESULT WorkItem; // edi
  int (__fastcall ***v9)(_QWORD, GUID *, void **); // rcx
  int v10; // r14d
  BOOL v11; // esi
  unsigned int v12; // edi
  __int128 *v13; // rax
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  LPCITEMIDLIST rgpidl[2]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v17[4]; // [rsp+50h] [rbp-39h] BYREF
  int v18; // [rsp+60h] [rbp-29h]
  __int128 v19; // [rsp+64h] [rbp-25h]
  int v20; // [rsp+74h] [rbp-15h]
  CPreviewThumbnailInner *v21; // [rsp+78h] [rbp-11h]
  IShellItemArray *v22; // [rsp+80h] [rbp-9h]
  int MaxImageCount; // [rsp+88h] [rbp-1h]
  int v24; // [rsp+8Ch] [rbp+3h]
  IShellItemArray *ppsiItemArray; // [rsp+90h] [rbp+7h] BYREF
  int v26; // [rsp+98h] [rbp+Fh] BYREF

  if ( *((_DWORD *)this + 70)
    || (v6 = (struct IUnknown **)((char *)this + 216), *((_DWORD *)this + 76))
    && (unsigned int)IsReadingPaneVisible(*v6)
    || !*((_DWORD *)this + 76) && (unsigned int)IsPreviewPaneVisible(*v6) )
  {
    v9 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 41);
    if ( v9 )
    {
      ppvOut = 0LL;
      if ( (**v9)(v9, &GUID_b46d8745_436d_40be_8678_d564ec183b0b, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 41) + 32LL))(*((_QWORD *)this + 41), 0LL);
      ATL::CComPtr<ITipAutoCompleteClient>::Release((char *)this + 328);
    }
    ppsiItemArray = 0LL;
    v10 = 0;
    v11 = 0;
    rgpidl[0] = 0LL;
    if ( *((_DWORD *)this + 70)
      || (int)_GetSaveDialogThumbnailTarget(*((struct IUnknown **)this + 27), (struct _ITEMIDLIST_ABSOLUTE **)rgpidl) < 0 )
    {
      ppvOut = 0LL;
      WorkItem = IUnknown_QueryService(
                   *((IUnknown **)this + 27),
                   &IID_IFolderView,
                   &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                   &ppvOut);
      if ( WorkItem >= 0 )
      {
        v12 = *((_DWORD *)this + 76) != 0 ? 1 : -2147483647;
        v26 = 0;
        if ( (*(int (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v12, &v26) < 0
          || (*(int (__fastcall **)(void *, _QWORD, GUID *, IShellItemArray **))(*(_QWORD *)ppvOut + 64LL))(
               ppvOut,
               v12,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &ppsiItemArray) < 0 )
        {
          ppidl = 0LL;
          v10 = 1;
          WorkItem = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
          if ( WorkItem >= 0 )
          {
            WorkItem = SHCreateShellItemArrayFromIDLists(1u, (LPCITEMIDLIST *)&ppidl, &ppsiItemArray);
            ILFree(ppidl);
          }
        }
        else
        {
          v19 = 0uLL;
          v20 = 0;
          v24 = 0;
          LODWORD(ppidl) = 0;
          IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 27), (unsigned int *)&ppidl);
          v17[0] = (_DWORD)ppidl;
          v17[1] = a2;
          v17[2] = a3;
          v17[3] = *((_DWORD *)this + 69);
          v18 = *((_DWORD *)this + 76);
          v13 = (__int128 *)&TOID_VerticalDevirtualizeSelectionTask;
          if ( !v18 )
            v13 = (__int128 *)&TOID_HorizontalDevirtualizeSelectionTask;
          v19 = *v13;
          v21 = this;
          v22 = ppsiItemArray;
          MaxImageCount = CPreviewThumbnailInner::_GetMaxImageCount(this);
          WorkItem = CPreviewThumbnailInner::_QueueUpFetchWorkItem(
                       this,
                       (const struct SELECTION_DEVIRTUALIZATION_PARAMS *)v17);
          v11 = WorkItem >= 0;
        }
      }
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    else
    {
      WorkItem = SHCreateShellItemArrayFromIDLists(1u, rgpidl, &ppsiItemArray);
      ILFree((LPITEMIDLIST)rgpidl[0]);
    }
    if ( WorkItem >= 0 && !v11 )
      WorkItem = CPreviewThumbnailInner::_SetAndFetch(this, ppsiItemArray, v10, a2, a3);
    if ( ppsiItemArray )
      ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->Release)(ppsiItemArray);
  }
  else
  {
    *((_DWORD *)this + 68) = 1;
    return 0;
  }
  return (unsigned int)WorkItem;
}
