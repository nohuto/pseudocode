/*
 * XREFs of ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 * Callers:
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?ApplyCorrectionScaleForUniformSpaceWindow@CTopLevelWindow@@AEAAXPEAVCWindowData@@@Z
 *     ?ClearInterpolationMode@CVisual@@QEAAXXZ
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetScale@CVisual@@QEAAXMM@Z
 *     _o_fmodf_0
 */

void __fastcall CTopLevelWindow::UpdateWindowScale(CTopLevelWindow *this)
{
  CVisual *v2; // rcx
  __int64 v3; // rax
  float v4; // xmm7_4
  float *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  float v10; // xmm0_4
  int v11; // edx
  CVisual *v12; // rcx

  *((_DWORD *)this + 172) = -1;
  v2 = (CVisual *)*((_QWORD *)this + 69);
  if ( v2 )
  {
    CVisual::SetScale(v2, *(float *)(*((_QWORD *)this + 89) + 216LL), *(float *)(*((_QWORD *)this + 89) + 216LL));
    v3 = *((_QWORD *)this + 89);
    v4 = *(float *)(v3 + 212);
    v5 = (float *)(v3 + 216);
    o_fmodf_0(v7, v6);
    if ( v4 == 0.0 )
    {
      v10 = *v5;
      o_fmodf_0(v9, v8);
      if ( v10 == 0.0 )
      {
        v11 = 0;
LABEL_5:
        CVisual::SetInterpolationMode(*((CVisual **)this + 69), v11);
        goto LABEL_6;
      }
    }
    if ( v4 < 1.0 || *v5 < 1.0 )
    {
      v11 = 6;
      goto LABEL_5;
    }
    CVisual::ClearInterpolationMode(*((CVisual **)this + 69));
  }
LABEL_6:
  v12 = (CVisual *)*((_QWORD *)this + 37);
  if ( v12 )
  {
    CVisual::SetScale(v12, *(float *)(*((_QWORD *)this + 89) + 216LL), *(float *)(*((_QWORD *)this + 89) + 216LL));
  }
  CTopLevelWindow::ApplyCorrectionScaleForUniformSpaceWindow(this, *((struct CWindowData **)this + 89));
}
