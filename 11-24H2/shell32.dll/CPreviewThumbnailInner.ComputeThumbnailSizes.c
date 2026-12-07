/*
 * XREFs of ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z
 */

void __fastcall CPreviewThumbnailInner::ComputeThumbnailSizes(CPreviewThumbnailInner *this)
{
  __int64 Parent; // rax
  __int64 v3; // rax
  CPreviewThumbnail *v4; // rdi
  int MaxThumbSize; // eax
  int FixedThumbSize; // eax
  HWND v7; // [rsp+30h] [rbp+8h] BYREF

  Parent = DirectUI::Element::GetParent((__int64)this);
  v3 = element_cast<CPreviewThumbnail>(Parent);
  v7 = 0LL;
  v4 = (CPreviewThumbnail *)v3;
  DUI_GetElementRootHWND(this, &v7);
  MaxThumbSize = CPreviewThumbnail::GetMaxThumbSize(v4);
  *((_DWORD *)this + 72) = MaxThumbSize;
  if ( MaxThumbSize != -1 )
  {
    SHLogicalToPhysicalDPIForImages(v7, (int *)this + 72);
  }
  FixedThumbSize = CPreviewThumbnail::GetFixedThumbSize(v4);
  *((_DWORD *)this + 73) = FixedThumbSize;
  if ( FixedThumbSize != -1 )
  {
    SHLogicalToPhysicalDPIForImages(v7, (int *)this + 73);
  }
}
