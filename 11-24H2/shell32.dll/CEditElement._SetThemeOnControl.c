/*
 * XREFs of ?_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEditElement::_SetThemeOnControl(CEditElement *this, struct DirectUI::Value *a2)
{
  __int64 String; // rax
  __int64 v5; // rcx

  if ( (unsigned int)DirectUI::Value::GetType((__int64)a2) == 5 )
  {
    String = DirectUI::Value::GetString((__int64)a2);
    v5 = *((_QWORD *)this + 47);
    if ( String )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, String, 0LL);
    }
    else
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v5 + 40LL))(
        v5,
        L"GenericPreviewPaneControl",
        0LL);
    }
  }
}
