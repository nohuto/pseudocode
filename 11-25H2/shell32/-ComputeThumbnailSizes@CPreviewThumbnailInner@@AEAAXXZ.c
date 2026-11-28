/*
 * XREFs of ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180060EB0
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180060CF0 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180182280 (-OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180060254 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x180060A54 (-GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x180060F9C (--$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x18015B0FC (-GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1801B2F48 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 */

void __fastcall CPreviewThumbnailInner::ComputeThumbnailSizes(CPreviewThumbnailInner *this)
{
  struct DirectUI::Element *Parent; // rax
  __int64 v3; // rax
  CPreviewThumbnail *v4; // rdi
  int MaxThumbSize; // eax
  int FixedThumbSize; // eax
  HWND v7; // [rsp+30h] [rbp+8h] BYREF

  Parent = DirectUI::Element::GetParent(this);
  v3 = element_cast<CPreviewThumbnail>(Parent);
  v7 = 0LL;
  v4 = (CPreviewThumbnail *)v3;
  DUI_GetElementRootHWND(this, &v7);
  MaxThumbSize = CPreviewThumbnail::GetMaxThumbSize(v4);
  *((_DWORD *)this + 72) = MaxThumbSize;
  if ( MaxThumbSize != -1 )
    SHLogicalToPhysicalDPIForImages(v7, (int *)this + 72);
  FixedThumbSize = CPreviewThumbnail::GetFixedThumbSize(v4);
  *((_DWORD *)this + 73) = FixedThumbSize;
  if ( FixedThumbSize != -1 )
    SHLogicalToPhysicalDPIForImages(v7, (int *)this + 73);
}
