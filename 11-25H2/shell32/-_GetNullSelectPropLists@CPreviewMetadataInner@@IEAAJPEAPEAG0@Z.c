/*
 * XREFs of ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x1803597F4
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18035A0D4 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x180359918 (-_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_GetNullSelectPropLists(
        CPreviewMetadataInner *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int NullSelectPropListsFromFolder; // edi
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // r14
  const WCHAR *String; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  DirectUI::Element *v12; // rax
  DirectUI::Value *v13; // rsi
  const WCHAR *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx

  NullSelectPropListsFromFolder = CPreviewMetadataInner::_GetNullSelectPropListsFromFolder(this, a2, a3);
  if ( NullSelectPropListsFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent(this);
    Value = DirectUI::Element::GetValue(
              Parent,
              (const struct DirectUI::PropertyInfo *(*)(void))CPreviewMetadata::NullSelectPropertyStringProp,
              2,
              0LL);
    String = DirectUI::Value::GetString(Value);
    NullSelectPropListsFromFolder = _AllocString<CTCoAllocPolicy>(v11, v10, String, (char **)a3);
    if ( NullSelectPropListsFromFolder >= 0 )
    {
      v12 = DirectUI::Element::GetParent(this);
      v13 = DirectUI::Element::GetValue(
              v12,
              (const struct DirectUI::PropertyInfo *(*)(void))CPreviewMetadata::NullSelectTitlePropertyStringProp,
              2,
              0LL);
      v14 = DirectUI::Value::GetString(v13);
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
