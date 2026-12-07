/*
 * XREFs of ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetNullSelectTitleString(CPreviewTitleAreaInner *this, struct _GUID *a2)
{
  int ViewItem; // edi
  __int64 Parent; // rax
  __int64 Value; // rbx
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
    Parent = DirectUI::Element::GetParent((__int64)this);
    Value = DirectUI::Element::GetValue(Parent, (__int64)CPreviewTitleArea::NullSelectTitlePropertyStringProp, 2LL, 0LL);
    String = (const WCHAR *)DirectUI::Value::GetString(Value);
    ViewItem = _AllocString<CTCoAllocPolicy>(v9, v8, String, (char **)a2);
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)ViewItem;
}
