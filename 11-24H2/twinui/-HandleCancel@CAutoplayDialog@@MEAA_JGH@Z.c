/*
 * XREFs of ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800CCE40
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800B7F80 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x18016E1E0 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x18016E290 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 *     ?OnCancel@CAutoplayDialog@@MEAA_JG@Z @ 0x18016EF00 (-OnCancel@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016EF20 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x18016F600 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x180171220 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180171F50 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x1800CCEC4 (-HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ.c)
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18010FCDC (-QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::HandleCancel(CAutoplayDialog *this, unsigned __int16 a2)
{
  void *v4; // rcx

  *((_DWORD *)this + 2) = 1;
  CAutoPlayHandlerChooser::HideFlyout(this);
  CAutoPlayHandlerChooser::QuitMessageLoop(this);
  v4 = (void *)*((_QWORD *)this + 43);
  *((_DWORD *)this + 100) = 1;
  CoTaskMemFree(v4);
  *((_QWORD *)this + 43) = 0LL;
  if ( !*((_QWORD *)this + 42) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 40LL))(*((_QWORD *)this + 51));
  return CAutoPlayHandlerChooser::OnCancel(this, a2);
}
