/*
 * XREFs of ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPreviewMetadataInner::OnEvent(IUnknown **this, struct DirectUI::Event *a2)
{
  __int16 ID; // bx
  CPreviewMetadataInner *v5; // rcx
  __int16 v6; // bx
  __int16 v7; // bx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItemArray *v14; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_UNKNOWN **)a2 + 1) == CMetadataElement::MetadataInteraction && *((_DWORD *)a2 + 5) == 2 )
  {
    CPreviewMetadataInner::_OnMetadataInteractionEvent(
      (__int64)this,
      *(_QWORD *)a2,
      *((_DWORD *)a2 + 8),
      *((const WCHAR **)a2 + 5));
    goto LABEL_18;
  }
  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)((__int64 (__fastcall *)(void **))DirectUI::Button::Click)(&ppvOut)
    && *((_DWORD *)a2 + 5) == 2 )
  {
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID == (unsigned __int16)StrToID((__int64)L"PreviewSaveMetadata") )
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
    v6 = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( v6 == (unsigned __int16)StrToID((__int64)L"PreviewCancelMetadata") )
    {
      v5 = (CPreviewMetadataInner *)this;
      goto LABEL_11;
    }
    v7 = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( v7 == (unsigned __int16)StrToID((__int64)L"PreviewForceLoadMetadata") )
    {
      CPreviewMetadataInner::_SetItemsShowingMode((unsigned int *)this, 2u);
      CPreviewMetadataInner::_ClearPaneAndSetDefaults((CPreviewMetadataInner *)this, v8, v9, v10);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
      {
        v14 = 0LL;
        v12 = 0;
        v11 = 0;
        if ( (int)GetShellItemArray((struct IFolderView *)ppvOut, &v14, &v12, &v11) >= 0 )
        {
          CPreviewMetadataInner::_QueueUpExtractionWorkItem((CPreviewMetadataInner *)this, (IUnknown *)v14, v12, v11);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
  }
LABEL_18:
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
