/*
 * XREFs of ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18009632C
 * Callers:
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180096290 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800962D0 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x180144F30 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801C2C70 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180356140 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180356580 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800684EC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180094E50 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180096C24 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800971A0 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x180097240 (-SetDispatchable@CFrameWorkItem@@UEAAJH@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x18009F200 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18018A0AC (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x1801F0C4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CReadingPaneModuleInner::_Update(IUnknown **this)
{
  unsigned int updated; // edi
  int v3; // esi
  __int64 (__fastcall *v4)(CDefView *, __int64, const struct _GUID *, void **); // rax
  int v5; // eax
  CFrameWorkItem *v6; // rcx
  __int64 (__fastcall *v7)(CFrameWorkItem *__hidden, int); // rax
  int v8; // eax
  unsigned int v10; // [rsp+30h] [rbp-40h] BYREF
  IUnknown **v11; // [rsp+38h] [rbp-38h]
  void *v12; // [rsp+40h] [rbp-30h]
  bool v13; // [rsp+48h] [rbp-28h]
  unsigned int v14; // [rsp+50h] [rbp-20h] BYREF
  void *v15; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  updated = 0;
  if ( this[34] && this[40] )
  {
    v3 = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) < 0 )
      goto LABEL_20;
    v15 = 0LL;
    v4 = *(__int64 (__fastcall **)(CDefView *, __int64, const struct _GUID *, void **))(*(_QWORD *)ppvOut + 64LL);
    if ( v4 == CDefView::Items )
      v5 = CDefView::Items((CDefView *)ppvOut, 1LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v15);
    else
      v5 = v4((CDefView *)ppvOut, 1LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v15);
    if ( v5 >= 0 )
    {
      v3 = 0;
      v6 = (CFrameWorkItem *)this[38];
      if ( v6 )
      {
        v7 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int))(*(_QWORD *)v6 + 32LL);
        if ( v7 == CFrameWorkItem::SetDispatchable )
          CFrameWorkItem::SetDispatchable(v6, 0);
        else
          v7(v6, 0);
        ATL::CComPtr<ITipAutoCompleteClient>::Release(this + 38);
      }
      v14 = 0;
      IUnknown_GetCurrentBrowserProgressSession(this[27], &v14);
      v13 = 0;
      v10 = v14;
      v11 = this;
      v12 = v15;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
        v13 = (unsigned int)IsReadingPaneVisible(this[27]) != 0;
      updated = CReadingPaneModuleInner::_QueueUpdateWorkItem(
                  (CReadingPaneModuleInner *)this,
                  (const struct READINGPANE_UPDATE_PARAMS *)&v10);
      v8 = IsReadingPaneVisible(this[27]);
      *((_DWORD *)this + 83) = v8;
      if ( v8 )
        *((_BYTE *)this + 312) = 1;
    }
    if ( v15 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v3 )
    {
LABEL_20:
      *((_DWORD *)this + 83) = 0;
      CReadingPaneModuleInner::_UpdateCoverSheets(this, 0LL, 0LL, 0LL);
    }
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return updated;
}
