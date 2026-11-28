/*
 * XREFs of ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800EC104
 * Callers:
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x180032CD0 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x180033670 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180033BF0 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x1800EBC78 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800EBEA0 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x1800EC1E0 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      value = 1;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return value;
}
