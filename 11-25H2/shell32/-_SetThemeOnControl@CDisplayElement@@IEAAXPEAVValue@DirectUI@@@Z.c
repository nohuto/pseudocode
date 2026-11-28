/*
 * XREFs of ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x1800549D8
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180054040 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x1800F081C (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDisplayElement::_SetThemeOnControl(CDisplayElement *this, struct DirectUI::Value *a2)
{
  const unsigned __int16 *String; // rax
  __int64 v5; // rcx

  if ( *((_QWORD *)this + 28) && DirectUI::Value::GetType(a2) == 5 )
  {
    String = DirectUI::Value::GetString(a2);
    v5 = *((_QWORD *)this + 28);
    if ( String )
      (*(void (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v5 + 40LL))(
        v5,
        String,
        0LL,
        String);
    else
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v5 + 40LL))(
        v5,
        L"GenericPreviewPaneControl",
        0LL,
        0LL);
  }
}
