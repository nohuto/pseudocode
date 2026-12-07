/*
 * XREFs of ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?HandleToastDismissed@CAutoPlayHandlerChooser@@UEAAJ_N@Z
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z
 */

__int64 __fastcall CAutoplayDialog::HandleToastDismissed(CAutoplayDialog *this, unsigned __int8 a2)
{
  bool v3; // zf
  int v6; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)this + 123) = 0;
  v3 = *((_DWORD *)this + 83) == 0;
  *((_DWORD *)this + 35) = a2;
  if ( v3 || *((_DWORD *)this + 124) )
  {
    CAutoplayDialog::HandleCancel(this);
  }
  else
  {
    CAutoplayDialog::OnOK(this);
  }
  v6 = 0;
  AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v6);
  return CAutoPlayHandlerChooser::HandleToastDismissed(this, a2);
}
