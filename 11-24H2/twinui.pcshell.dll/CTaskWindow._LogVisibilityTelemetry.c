/*
 * XREFs of ?_LogVisibilityTelemetry@CTaskWindow@@AEAAX_N@Z
 * Callers:
 *     ?SetVisibility@CTaskWindow@@UEAAXW4ViewVisibilityState@@@Z
 * Callees:
 *     ??$SetViewVisibility@AEA_NIAEAI@CAppManagerTelemetry@@SAXAEA_N$$QEAIAEAI@Z
 *     ?IsEnabled@CAppManagerTelemetry@@SA_NE_K@Z
 */

void __fastcall CTaskWindow::_LogVisibilityTelemetry(CTaskWindow *this, char a2)
{
  int *v4; // r8
  char v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  if ( CAppManagerTelemetry::IsEnabled((__int64)this) )
  {
    v4 = (int *)((char *)this + 148);
    if ( !a2 )
    {
      ++*v4;
    }
    v6 = *((_DWORD *)this + 10);
    CAppManagerTelemetry::SetViewVisibility<bool &,unsigned int,unsigned int &>(&v5, &v6, v4);
  }
}
