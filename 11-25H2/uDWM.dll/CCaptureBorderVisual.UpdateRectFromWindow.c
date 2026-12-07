/*
 * XREFs of ?UpdateRectFromWindow@CCaptureBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?GetFloatCornerRadiusForCurrentStyle@CTopLevelWindow@@QEAAMXZ
 *     ?IsMaximizedOrSnapped@CTopLevelWindow@@QEBA_NXZ
 *     ?SetDpiScale@CCaptureBorderVisual@@QEAAXM@Z
 *     ?UpdateCornerRadius@CCaptureBorderVisual@@IEAAXM@Z
 *     ?UpdateIsMaximizedOrSnapped@CCaptureBorderVisual@@IEAAX_N@Z
 *     ?UpdateRect@CCaptureBorderVisual@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CCaptureBorderVisual::UpdateRectFromWindow(CCaptureBorderVisual *this, struct CWindowData *a2)
{
  bool v4; // zf
  int v5; // eax
  char IsMaximizedOrSnapped; // bp
  float FloatCornerRadiusForCurrentStyle; // xmm6_4
  float v8; // xmm7_4
  struct tagRECT *BorderRect; // rax
  CTopLevelWindow *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagRECT v14; // [rsp+20h] [rbp-58h] BYREF
  struct tagRECT v15; // [rsp+30h] [rbp-48h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl);
  v4 = *((_QWORD *)a2 + 55) == 0LL;
  v5 = *((_DWORD *)a2 + 87);
  IsMaximizedOrSnapped = *((_BYTE *)this + 260);
  FloatCornerRadiusForCurrentStyle = *((float *)this + 64);
  v15 = (struct tagRECT)*((_OWORD *)a2 + 3);
  v8 = (float)v5 / 96.0;
  if ( !v4 )
  {
    BorderRect = CTopLevelWindow::GetBorderRect(*((CTopLevelWindow **)a2 + 55), &v14, 1);
    v10 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
    v15 = *BorderRect;
    FloatCornerRadiusForCurrentStyle = CTopLevelWindow::GetFloatCornerRadiusForCurrentStyle(v10, v11, v12, v13);
    IsMaximizedOrSnapped = CTopLevelWindow::IsMaximizedOrSnapped(*((CTopLevelWindow **)a2 + 55));
  }
  if ( v15.right < v15.left || v15.bottom < v15.top )
  {
    v15 = (struct tagRECT)*((_OWORD *)a2 + 3);
  }
  CCaptureBorderVisual::UpdateRect(this, &v15);
  CCaptureBorderVisual::UpdateCornerRadius(this, FloatCornerRadiusForCurrentStyle);
  CCaptureBorderVisual::UpdateIsMaximizedOrSnapped(this, IsMaximizedOrSnapped);
  CCaptureBorderVisual::SetDpiScale(this, v8);
}
