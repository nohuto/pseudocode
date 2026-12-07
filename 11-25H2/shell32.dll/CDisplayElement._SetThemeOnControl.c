/*
 * XREFs of ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDisplayElement::_SetThemeOnControl(CDisplayElement *this, struct DirectUI::Value *a2)
{
  __int64 String; // rax
  __int64 v5; // rcx

  if ( *((_QWORD *)this + 28) && (unsigned int)DirectUI::Value::GetType((__int64)a2) == 5 )
  {
    String = DirectUI::Value::GetString((__int64)a2);
    v5 = *((_QWORD *)this + 28);
    if ( String )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v5 + 40LL))(v5, String, 0LL, String);
    }
    else
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v5 + 40LL))(
        v5,
        L"GenericPreviewPaneControl",
        0LL,
        0LL);
    }
  }
}
