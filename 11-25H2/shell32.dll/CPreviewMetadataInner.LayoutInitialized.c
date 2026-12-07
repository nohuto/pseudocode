/*
 * XREFs of ?LayoutInitialized@CPreviewMetadataInner@@UEAAJXZ
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewMetadataInner::LayoutInitialized(CPreviewMetadataInner *this)
{
  __int64 Parent; // rdi
  __int64 Value; // rbx
  __int64 v4; // rbx

  Parent = DirectUI::Element::GetParent((__int64)this - 224);
  Value = DirectUI::Element::GetValue(Parent, (__int64)CPreviewMetadata::ReadOnlyProp, 2LL, 0LL);
  *((_DWORD *)this + 21) = (unsigned __int8)DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  v4 = DirectUI::Element::GetValue(Parent, (__int64)CPreviewMetadata::VerticalProp, 2LL, 0LL);
  *((_DWORD *)this + 36) = (unsigned __int8)DirectUI::Value::GetBool(v4);
  DirectUI::Value::Release(v4);
  return 0LL;
}
