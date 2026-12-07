/*
 * XREFs of ?OnAccentPolicyChanged@CWindowData@@QEAAXXZ
 * Callers:
 *     ?AccentPolicyChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?OnAccentPolicyUpdated@CTopLevelWindow@@QEAAXXZ
 */

void __fastcall CWindowData::OnAccentPolicyChanged(CWindowData *this)
{
  CTopLevelWindow *v1; // rcx

  v1 = (CTopLevelWindow *)*((_QWORD *)this + 55);
  if ( v1 )
  {
    CTopLevelWindow::OnAccentPolicyUpdated(v1);
  }
}
