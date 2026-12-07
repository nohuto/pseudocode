/*
 * XREFs of ?OnGraphicsDeviceLost@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnGraphicsDeviceLost@CWindowData@@QEAAXXZ
 * Callees:
 *     ?OnAccentStateUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnGraphicsDeviceLost@CAccent@@QEAAXXZ
 *     ?OnGraphicsDeviceLost@CDWriteText@@QEAAXXZ
 *     ?OnGraphicsDeviceLost@CWindowBorder@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnGraphicsDeviceLost(CTopLevelWindow *this)
{
  CAccent *v2; // rcx
  CDWriteText *v3; // rcx
  CWindowBorder *v4; // rcx

  v2 = (CAccent *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    CAccent::OnGraphicsDeviceLost(v2);
    CTopLevelWindow::OnAccentStateUpdated(this);
  }
  v3 = (CDWriteText *)*((_QWORD *)this + 65);
  if ( v3 )
  {
    CDWriteText::OnGraphicsDeviceLost(v3);
    CVisual::SetDirtyFlags(this, 4096);
  }
  v4 = (CWindowBorder *)*((_QWORD *)this + 28);
  if ( v4 )
  {
    CWindowBorder::OnGraphicsDeviceLost(v4);
    CVisual::SetDirtyFlags(this, 0x100000);
  }
}
