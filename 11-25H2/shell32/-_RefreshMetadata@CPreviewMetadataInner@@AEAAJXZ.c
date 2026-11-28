/*
 * XREFs of ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180133950
 * Callers:
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180062560 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x180133480 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1801336F0 (-OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180357910 (-OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180357930 (-OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x180358A80 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180359B80 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x180359DDC (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180133BB4 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z @ 0x1801D346C (-_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x180357788 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803595F0 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x18035A540 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewMetadataInner::_RefreshMetadata(CPreviewMetadataInner *this)
{
  HRESULT ShellItemArray; // esi
  __int64 v3; // r8
  __int64 *v5; // r14
  __int64 v6; // rcx
  unsigned int v7; // r12d
  unsigned int v8; // r13d
  int IsDifferentSelection; // eax
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-2Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-20h] BYREF

  ShellItemArray = 0;
  if ( (unsigned int)IsPreviewPaneVisible(*((struct IUnknown **)this + 27)) )
  {
    v5 = (__int64 *)((char *)this + 320);
    if ( *((_QWORD *)this + 32) )
    {
      *((_DWORD *)this + 76) = 1;
      ShellItemArray = -2147467259;
    }
    else
    {
      if ( !*v5 )
        IUnknown_QueryService(
          *((IUnknown **)this + 27),
          &IID_ITrackEvents,
          &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
          (void **)this + 40);
      v6 = *v5;
      if ( *v5 && !*((_DWORD *)this + 84) )
      {
        *((_DWORD *)this + 84) = 1;
        (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
          v6,
          L"PreviewMetadataInner",
          0LL,
          0LL);
      }
      *((_DWORD *)this + 76) = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v6,
          &PreviewPane_UpdateSelection_Start,
          v3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)punk);
      ppvOut = 0LL;
      ShellItemArray = IUnknown_QueryService(
                         *((IUnknown **)this + 27),
                         &IID_IFolderView,
                         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                         &ppvOut);
      if ( ShellItemArray < 0 )
        goto LABEL_20;
      punk[0] = 0LL;
      v10 = 0;
      v11 = 0;
      ShellItemArray = GetShellItemArray((struct IFolderView *)ppvOut, (struct IShellItemArray **)punk, &v10, &v11);
      if ( ShellItemArray >= 0 )
      {
        v7 = v10;
        v8 = v11;
        if ( *((_DWORD *)this + 86)
          || (IsDifferentSelection = CPreviewMetadataInner::_IsDifferentSelection(
                                       this,
                                       (struct IShellItemArray *)punk[0],
                                       v10,
                                       v11),
              (*((_DWORD *)this + 86) = IsDifferentSelection) != 0) )
        {
          CPreviewMetadataInner::_SetItemsShowingMode(this, 0LL);
          IUnknown_Set((IUnknown **)this + 34, punk[0]);
          *((_DWORD *)this + 70) = v8;
        }
        *((_DWORD *)this + 71) = v7;
        if ( *((_DWORD *)this + 86) || !*((_QWORD *)this + 30) )
          CPreviewMetadataInner::_FillPreviewPane(this, (struct IShellItemArray *)punk[0], v7, v8);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)punk);
      if ( ShellItemArray < 0 )
LABEL_20:
        CPreviewMetadataInner::_FillPreviewPane(this, 0LL, 0, 0);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
    if ( *v5 && *((_DWORD *)this + 84) )
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)*v5 + 24LL))(
        *v5,
        L"PreviewMetadataInner",
        0LL,
        1LL);
      *((_DWORD *)this + 84) = 0;
    }
    *((_DWORD *)this + 86) = 0;
  }
  return (unsigned int)ShellItemArray;
}
