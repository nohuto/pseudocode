/*
 * XREFs of ?UpdateAccentBlurRect@CTopLevelWindow@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateAccentBlurRect@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_ACCENTBLURRECTUPDATE@@@Z
 * Callees:
 *     ?UpdateAccentBlurRect@CAccent@@QEAAXAEBUtagRECT@@@Z
 */

void __fastcall CTopLevelWindow::UpdateAccentBlurRect(CTopLevelWindow *this, const struct tagRECT *a2)
{
  CBaseObject **v2; // rcx

  v2 = (CBaseObject **)*((_QWORD *)this + 32);
  if ( v2 )
  {
    CAccent::UpdateAccentBlurRect(v2, a2);
  }
}
