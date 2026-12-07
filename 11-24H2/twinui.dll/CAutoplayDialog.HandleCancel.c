/*
 * XREFs of ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z
 *     ?OnCancel@CAutoplayDialog@@MEAA_JG@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z
 * Callees:
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ
 *     ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CAutoplayDialog::HandleCancel(CAutoplayDialog *this)
{
  void *v2; // rcx

  *((_DWORD *)this + 2) = 1;
  CAutoPlayHandlerChooser::HideFlyout(this);
  CAutoPlayHandlerChooser::QuitMessageLoop(this);
  v2 = (void *)*((_QWORD *)this + 43);
  *((_DWORD *)this + 100) = 1;
  CoTaskMemFree(v2);
  *((_QWORD *)this + 43) = 0LL;
  if ( !*((_QWORD *)this + 42) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 40LL))(*((_QWORD *)this + 51));
  }
  return CAutoPlayHandlerChooser::OnCancel(this);
}
