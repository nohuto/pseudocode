/*
 * XREFs of ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall IsPreviewPaneVisible(struct IUnknown *a1)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  BOOL value; // [rsp+28h] [rbp-20h] BYREF

  ppvOut = 0LL;
  value = 1;
  if ( IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Visible", &value) < 0 )
    {
      value = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return value;
}
