/*
 * XREFs of ?UpdateCursorForRemoteApp@CRemoteRenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?ClearCursorVisual@CRemoteRenderTarget@@IEAAXXZ
 *     ?EnsureCursorVisual@CRemoteRenderTarget@@IEAAJXZ
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateHardwareCursor@CCursorVisual@@QEAA?AW4CursorVisibility@@U_LUID@@I_N1PEAW42@@Z
 */

__int64 __fastcall CRemoteRenderTarget::UpdateCursorForRemoteApp(
        CRemoteRenderTarget *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int WorldTransform; // edi
  __int64 v6; // rdx
  const struct CVisualTree *v8; // rdx
  CVisual *v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  CCursorState *v12; // rcx
  char v13; // al
  float v14; // [rsp+20h] [rbp-88h]
  _DWORD v15[4]; // [rsp+40h] [rbp-68h] BYREF
  float v16[22]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( *(int *)(*((_QWORD *)this + 3) + 6296LL) < 4 )
  {
    CRemoteRenderTarget::ClearCursorVisual(this);
  }
  else
  {
    WorldTransform = CRemoteRenderTarget::EnsureCursorVisual(this, a2, a3, a4);
    if ( WorldTransform < 0 )
    {
      v6 = 499LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\remoterendertarget.cpp",
        (const char *)(unsigned int)WorldTransform);
      return (unsigned int)WorldTransform;
    }
    v8 = (const struct CVisualTree *)*((_QWORD *)this + 26);
    v9 = (CVisual *)*((_QWORD *)this + 277);
    v16[16] = 0.0;
    WorldTransform = CVisual::GetWorldTransform(v9, v8, (struct CMILMatrix *)v16, 0LL, 0LL);
    if ( WorldTransform < 0 )
    {
      v6 = 504LL;
      goto LABEL_4;
    }
    v10 = *((_DWORD *)this + 558);
    v11 = *((_QWORD *)this + 278);
    v12 = *(CCursorState **)(*((_QWORD *)this + 277) + 704LL);
    v15[0] = (int)*((float *)this + 56);
    v15[1] = (int)*((float *)this + 57);
    v15[2] = (int)*((float *)this + 58);
    v15[3] = (int)*((float *)this + 59);
    LOBYTE(v14) = 0;
    v13 = CCursorState::EnsureMonitorData(v12, v11, v10, (__int64)v15, v14, 0, v16);
    CCursorVisual::UpdateHardwareCursor(
      *((_QWORD *)this + 277),
      *(struct _LUID *)((char *)this + 2224),
      *((_DWORD *)this + 558),
      1,
      v13,
      0LL);
  }
  return 0LL;
}
