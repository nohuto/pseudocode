/*
 * XREFs of ?OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AccountsSettingsController::OnListenedInput(
        AccountsSettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  char *v4; // rdi
  __int64 v5; // rcx

  if ( a3 && *((_DWORD *)a3 + 4) == 1 && !*((_DWORD *)a3 + 5) )
  {
    v4 = (char *)this - 48;
    if ( *((_WORD *)a3 + 16) == 36 )
    {
      if ( !*((_QWORD *)v4 + 11) )
      {
        return;
      }
      AccountsSettingsController::_SetKeyFocusVisual((AccountsSettingsController *)((char *)this - 48));
      v5 = *((_QWORD *)v4 + 11);
      goto LABEL_10;
    }
    if ( *((_WORD *)a3 + 16) == 35 && *((_QWORD *)v4 + 10) )
    {
      AccountsSettingsController::_SetKeyFocusVisual((AccountsSettingsController *)((char *)this - 48));
      v5 = *((_QWORD *)v4 + 10);
LABEL_10:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 168LL))(v5);
      *((_BYTE *)a3 + 8) = 1;
    }
  }
}
