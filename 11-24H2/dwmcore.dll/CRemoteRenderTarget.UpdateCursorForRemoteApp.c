/*
 * XREFs of ?UpdateCursorForRemoteApp@CRemoteRenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?ClearCursorVisual@CRemoteRenderTarget@@IEAAXXZ
 *     ?EnsureCursorVisual@CRemoteRenderTarget@@IEAAJXZ
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateHardwareCursor@CCursorVisual@@QEAA?AW4CursorVisibility@@U_LUID@@I_N1PEAW42@@Z
 */

__int64 __fastcall CRemoteRenderTarget::UpdateCursorForRemoteApp(CRemoteRenderTarget *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rdx
  const struct CVisualTree *v7; // rdx
  CVisual *v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  char v11; // al
  _DWORD v12[4]; // [rsp+40h] [rbp-68h] BYREF
  __m128 v13[4]; // [rsp+50h] [rbp-58h] BYREF
  int v14; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( *(int *)(*((_QWORD *)this + 3) + 6304LL) < 4 )
  {
    CRemoteRenderTarget::ClearCursorVisual(this);
  }
  else
  {
    v4 = CRemoteRenderTarget::EnsureCursorVisual(this, a2, a3);
    if ( v4 < 0 )
    {
      v5 = 497LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\remoterendertarget.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    v7 = (const struct CVisualTree *)*((_QWORD *)this + 26);
    v8 = (CVisual *)*((_QWORD *)this + 329);
    v14 = 0;
    v4 = CVisual::EnsureWorldTransform(v8, v7, (struct CMILMatrix *)v13, 0LL, 0LL);
    if ( v4 < 0 )
    {
      v5 = 502LL;
      goto LABEL_4;
    }
    v9 = *((_DWORD *)this + 662);
    v10 = *((_QWORD *)this + 330);
    v12[0] = (int)*((float *)this + 56);
    v12[1] = (int)*((float *)this + 57);
    v12[2] = (int)*((float *)this + 58);
    v12[3] = (int)*((float *)this + 59);
    v11 = CCursorState::EnsureMonitorData(
            *(_QWORD *)(*((_QWORD *)this + 329) + 712LL),
            v10,
            v9,
            (__int64)v12,
            0,
            0,
            v13);
    CCursorVisual::UpdateHardwareCursor(
      *((_QWORD *)this + 329),
      *(struct _LUID *)((char *)this + 2640),
      *((_DWORD *)this + 662),
      1,
      v11,
      0LL);
  }
  return 0LL;
}
