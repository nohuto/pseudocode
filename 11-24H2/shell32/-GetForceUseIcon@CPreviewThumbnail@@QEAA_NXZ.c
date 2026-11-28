/*
 * XREFs of ?GetForceUseIcon@CPreviewThumbnail@@QEAA_NXZ @ 0x1800323E0
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180032190 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPreviewThumbnail::GetForceUseIcon(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::ForceUseIconProp, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
