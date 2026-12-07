/*
 * XREFs of ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z
 */

__int64 __fastcall CPreviewMetadataInner::_GetNullSelectPropLists(
        CPreviewMetadataInner *this,
        struct _GUID *a2,
        LPVOID *a3)
{
  int NullSelectPropListsFromFolder; // edi
  __int64 Parent; // rax
  __int64 Value; // r14
  const WCHAR *String; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  const WCHAR *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx

  NullSelectPropListsFromFolder = CPreviewMetadataInner::_GetNullSelectPropListsFromFolder(this, a2, a3);
  if ( NullSelectPropListsFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent((__int64)this);
    Value = DirectUI::Element::GetValue(Parent, (__int64)CPreviewMetadata::NullSelectPropertyStringProp, 2LL, 0LL);
    String = (const WCHAR *)DirectUI::Value::GetString(Value);
    NullSelectPropListsFromFolder = _AllocString<CTCoAllocPolicy>(v11, v10, String, (char **)a3);
    if ( NullSelectPropListsFromFolder >= 0 )
    {
      v12 = DirectUI::Element::GetParent((__int64)this);
      v13 = DirectUI::Element::GetValue(v12, (__int64)CPreviewMetadata::NullSelectTitlePropertyStringProp, 2LL, 0LL);
      v14 = (const WCHAR *)DirectUI::Value::GetString(v13);
      NullSelectPropListsFromFolder = _AllocString<CTCoAllocPolicy>(v16, v15, v14, (char **)a2);
      if ( NullSelectPropListsFromFolder < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      DirectUI::Value::Release(v13);
    }
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)NullSelectPropListsFromFolder;
}
