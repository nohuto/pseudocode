/*
 * XREFs of ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ
 */

__int64 __fastcall CPreviewThumbnail::Notify(CPreviewThumbnail *this, const unsigned __int16 *a2)
{
  IUnknown **v2; // rdi
  __int64 Value; // rbx
  const WCHAR *String; // rax

  v2 = (IUnknown **)((char *)this - 232);
  Value = DirectUI::Element::GetValue((__int64)this - 232, (__int64)CPreviewThumbnail::HidePropertyProp, 2LL, 0LL);
  String = (const WCHAR *)DirectUI::Value::GetString(Value);
  if ( String && !StrCmpICW(a2, String) )
  {
    CPreviewThumbnail::_UpdateLayoutPos(v2);
  }
  DirectUI::Value::Release(Value);
  return 0LL;
}
