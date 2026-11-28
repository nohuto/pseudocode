/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180032190
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVertical@CPreviewThumbnail@@QEAA_NXZ @ 0x180032130 (-GetVertical@CPreviewThumbnail@@QEAA_NXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180032350 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?GetForceUseIcon@CPreviewThumbnail@@QEAA_NXZ @ 0x1800323E0 (-GetForceUseIcon@CPreviewThumbnail@@QEAA_NXZ.c)
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x18003243C (--$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetAlwaysGetIconFromView@CPreviewThumbnail@@QEAA_NXZ @ 0x180032490 (-GetAlwaysGetIconFromView@CPreviewThumbnail@@QEAA_NXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180033BF0 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::LayoutInitialized(CPreviewThumbnailInner *this)
{
  DirectUI::Element *v1; // rsi
  DirectUI::Element *Parent; // rbx
  CPreviewThumbnail *v4; // rbp
  DirectUI::Value *Value; // rbx
  int Bool; // ecx
  DirectUI::Value *v7; // rbp
  const unsigned __int16 *String; // rax
  _OWORD *v9; // rax
  struct HGADGET__ *DisplayNode; // rax

  v1 = (CPreviewThumbnailInner *)((char *)this - 232);
  Parent = DirectUI::Element::GetParent((CPreviewThumbnailInner *)((char *)this - 232));
  v4 = (CPreviewThumbnail *)element_cast<CPreviewThumbnail>(Parent);
  *((_DWORD *)this + 11) = CPreviewThumbnail::GetVertical(v4);
  Value = DirectUI::Element::GetValue(Parent, CPreviewThumbnail::ReadingPaneProp, 1, 0LL);
  if ( DirectUI::Value::GetType(Value) == -1 )
    Bool = *((_DWORD *)this + 11);
  else
    Bool = DirectUI::Value::GetBool(Value);
  *((_DWORD *)this + 18) = Bool;
  DirectUI::Value::Release(Value);
  DirectUI::Element::SetLayoutPos(v1, *((_DWORD *)this + 18) != 0 ? 4 : 0);
  *((_DWORD *)this + 12) = CPreviewThumbnail::GetAlwaysGetIconFromView(v4);
  *((_DWORD *)this + 13) = CPreviewThumbnail::GetForceUseIcon(v4);
  CPreviewThumbnailInner::ComputeThumbnailSizes(v1);
  v7 = DirectUI::Element::GetValue(v4, CPreviewThumbnail::ThumbnailIdProp, 2, 0LL);
  String = DirectUI::Value::GetString(v7);
  if ( !String || !(unsigned int)GUIDFromStringW(String, (char *)this + 104) )
  {
    v9 = &TOID_VerticalPanePrefetchTask;
    if ( !*((_DWORD *)this + 18) )
      v9 = &TOID_HorizontalPanePrefetchTask;
    *(_OWORD *)((char *)this + 104) = *v9;
  }
  DirectUI::Value::Release(v7);
  if ( *((_DWORD *)this + 15) != -1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v1);
    SetGadgetStyle(DisplayNode, 128LL, 128LL);
  }
  CPreviewThumbnailInner::_UpdateItems(v1, 0, 1);
  return 0LL;
}
