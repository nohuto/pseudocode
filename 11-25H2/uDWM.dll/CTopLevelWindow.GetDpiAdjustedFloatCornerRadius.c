/*
 * XREFs of ?GetDpiAdjustedFloatCornerRadius@CTopLevelWindow@@QEAAMXZ
 * Callers:
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 * Callees:
 *     ?GetRadiusFromCornerStyle@CTopLevelWindow@@AEAAMXZ
 */

float __fastcall CTopLevelWindow::GetDpiAdjustedFloatCornerRadius(
        CTopLevelWindow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (float)(CTopLevelWindow::GetRadiusFromCornerStyle(this, a2, a3, a4)
               * (float)*(int *)(*((_QWORD *)this + 89) + 348LL))
       / 96.0;
}
