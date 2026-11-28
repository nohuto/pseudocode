/*
 * XREFs of ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z @ 0x180144920
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x180161730 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewThumbnail::Notify(CPreviewThumbnail *this, const unsigned __int16 *a2)
{
  CPreviewThumbnail *v2; // rdi
  DirectUI::Value *Value; // rbx
  const WCHAR *String; // rax

  v2 = (CPreviewThumbnail *)((char *)this - 232);
  Value = DirectUI::Element::GetValue(
            (CPreviewThumbnail *)((char *)this - 232),
            CPreviewThumbnail::HidePropertyProp,
            2,
            0LL);
  String = DirectUI::Value::GetString(Value);
  if ( String && !StrCmpICW(a2, String) )
    CPreviewThumbnail::_UpdateLayoutPos(v2);
  DirectUI::Value::Release(Value);
  return 0LL;
}
