/*
 * XREFs of ?GetAlwaysGetIconFromView@CPreviewThumbnail@@QEAA_NXZ
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall CPreviewThumbnail::GetAlwaysGetIconFromView(CPreviewThumbnail *this)
{
  __int64 Value; // rdi
  char Bool; // bl

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)CPreviewThumbnail::AlwaysGetIconFromViewProp, 2LL, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
