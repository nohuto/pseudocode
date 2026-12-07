/*
 * XREFs of ?OnAccentStateUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnGraphicsDeviceLost@CTopLevelWindow@@QEAAXXZ
 *     ?UpdateAccentState@CWindowList@@QEAAXXZ
 * Callees:
 *     ?OnAccentStateUpdated@CAccent@@QEAAXXZ
 */

void __fastcall CTopLevelWindow::OnAccentStateUpdated(CTopLevelWindow *this)
{
  CAccent *v1; // rcx

  v1 = (CAccent *)*((_QWORD *)this + 32);
  if ( v1 )
  {
    CAccent::OnAccentStateUpdated(v1);
  }
}
