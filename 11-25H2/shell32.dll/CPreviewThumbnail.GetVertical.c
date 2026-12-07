/*
 * XREFs of ?GetVertical@CPreviewThumbnail@@QEAA_NXZ
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall CPreviewThumbnail::GetVertical(CPreviewThumbnail *this)
{
  __int64 Value; // rdi
  char Bool; // bl

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)CPreviewThumbnail::VerticalProp, 2LL, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
