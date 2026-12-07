/*
 * XREFs of ?GetRadiusFromCornerStyle@CTopLevelWindow@@AEAAMXZ
 * Callers:
 *     ?GetDpiAdjustedFloatCornerRadius@CTopLevelWindow@@QEAAMXZ
 *     ?GetFloatCornerRadiusForCurrentStyle@CTopLevelWindow@@QEAAMXZ
 * Callees:
 *     ?GetEffectiveCornerStyle@CTopLevelWindow@@AEAA?AW4CORNER_STYLE@@XZ
 */

float __fastcall CTopLevelWindow::GetRadiusFromCornerStyle(CTopLevelWindow *this, __int64 a2, __int64 a3, __int64 a4)
{
  float v4; // xmm6_4
  int v5; // eax
  int v6; // eax

  v4 = 0.0;
  v5 = CTopLevelWindow::GetEffectiveCornerStyle((__int64)this, a2, a3, a4) - 2;
  if ( !v5 )
  {
    return FLOAT_8_0;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return FLOAT_4_0;
  }
  if ( v6 == 1 )
  {
    return FLOAT_8_0;
  }
  return v4;
}
