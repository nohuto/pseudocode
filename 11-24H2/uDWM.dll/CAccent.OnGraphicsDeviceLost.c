/*
 * XREFs of ?OnGraphicsDeviceLost@CAccent@@QEAAXXZ
 * Callers:
 *     ?OnGraphicsDeviceLost@CTopLevelWindow@@QEAAXXZ
 * Callees:
 *     ?OnAccentStateUpdated@CAccent@@QEAAXXZ
 *     ?OnGraphicsDeviceLost@CAccentAcrylicBlurBehind@@QEAAXXZ
 */

void __fastcall CAccent::OnGraphicsDeviceLost(CAccent *this)
{
  CAccentAcrylicBlurBehind *v2; // rcx

  v2 = (CAccentAcrylicBlurBehind *)*((_QWORD *)this + 37);
  if ( v2 )
  {
    CAccentAcrylicBlurBehind::OnGraphicsDeviceLost(v2);
  }
  CAccent::OnAccentStateUpdated(this);
}
