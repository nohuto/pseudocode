/*
 * XREFs of ?OnOK@CAutoplayDialog@@MEAA_JG@Z
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ
 */

_BOOL8 __fastcall CAutoplayDialog::OnOK(CAutoplayDialog *this)
{
  _BOOL8 v1; // rdi
  _BOOL8 v3; // rax

  v1 = 0LL;
  if ( *((_DWORD *)this + 123) )
  {
    *((_DWORD *)this + 124) = 1;
  }
  else
  {
    v3 = CAutoplayDialog::_InvokeAndClose(this);
    *((_DWORD *)this + 2) = 1;
    v1 = v3;
    CAutoPlayHandlerChooser::HideFlyout(this);
    CAutoPlayHandlerChooser::QuitMessageLoop(this);
  }
  return v1;
}
