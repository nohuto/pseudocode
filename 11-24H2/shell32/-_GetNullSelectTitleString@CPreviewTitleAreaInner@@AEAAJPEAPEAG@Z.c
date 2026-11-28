/*
 * XREFs of ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x180354E20
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180355068 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035251C (-_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetNullSelectTitleString(CPreviewTitleAreaInner *this, struct _GUID *a2)
{
  int ViewItem; // edi
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // rbx
  const WCHAR *String; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v11; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v11 = 0LL;
  ViewItem = CPreviewTitleAreaInner::_GetViewItem(this, a2, &v11);
  if ( ViewItem >= 0 )
  {
    ViewItem = (*(__int64 (__fastcall **)(void *, void *, struct _GUID *))(*(_QWORD *)v11 + 136LL))(
                 v11,
                 &PKEY_PropList_DetailsPaneNullSelectTitle,
                 a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( ViewItem < 0 )
  {
    Parent = DirectUI::Element::GetParent(this);
    Value = DirectUI::Element::GetValue(
              Parent,
              (const struct DirectUI::PropertyInfo *(*)(void))CPreviewTitleArea::NullSelectTitlePropertyStringProp,
              2,
              0LL);
    String = DirectUI::Value::GetString(Value);
    ViewItem = _AllocString<CTCoAllocPolicy>(v9, v8, String, (char **)a2);
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)ViewItem;
}
