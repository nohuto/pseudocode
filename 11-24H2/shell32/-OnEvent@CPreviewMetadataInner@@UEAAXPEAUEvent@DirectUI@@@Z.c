/*
 * XREFs of ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801CCD00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x1803501F8 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x1803514F0 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x180351550 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1803525F0 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x18035284C (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180352B44 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x180352FB0 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPreviewMetadataInner::OnEvent(IUnknown **this, struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // bx
  CPreviewMetadataInner *v5; // rcx
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // bx
  unsigned int v8; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItemArray *v11; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_UNKNOWN **)a2 + 1) == CMetadataElement::MetadataInteraction && *((_DWORD *)a2 + 5) == 2 )
  {
    CPreviewMetadataInner::_OnMetadataInteractionEvent(this, *(_QWORD *)a2, *((unsigned int *)a2 + 8));
    goto LABEL_18;
  }
  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)((__int64 (__fastcall *)(void **))DirectUI::Button::Click)(&ppvOut)
    && *((_DWORD *)a2 + 5) == 2 )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"PreviewSaveMetadata") )
    {
      v5 = (CPreviewMetadataInner *)this;
      if ( this[30] )
      {
        CPreviewMetadataInner::_Persist((CPreviewMetadataInner *)this);
        goto LABEL_18;
      }
LABEL_11:
      CPreviewMetadataInner::_CancelEdits(v5);
      goto LABEL_18;
    }
    v6 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v6 == (unsigned __int16)StrToID(L"PreviewCancelMetadata") )
    {
      v5 = (CPreviewMetadataInner *)this;
      goto LABEL_11;
    }
    v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v7 == (unsigned __int16)StrToID(L"PreviewForceLoadMetadata") )
    {
      CPreviewMetadataInner::_SetItemsShowingMode(this, 2LL);
      CPreviewMetadataInner::_ClearPaneAndSetDefaults((CPreviewMetadataInner *)this);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
      {
        v11 = 0LL;
        v9 = 0;
        v8 = 0;
        if ( (int)GetShellItemArray((struct IFolderView *)ppvOut, &v11, &v9, &v8) >= 0 )
          CPreviewMetadataInner::_QueueUpExtractionWorkItem((CPreviewMetadataInner *)this, v11, v9, v8);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
  }
LABEL_18:
  DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
