/*
 * XREFs of ?UpdateHardwareCursor@COverlayContext@@AEAAX_N@Z
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 * Callees:
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 *     ?GetCursorBounds@COverlayContext@@AEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?GetTransformAndClipForCursor@CMonitorTransform@@QEBAX_NPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?UpdateHardwareCursor@CCursorVisual@@QEAA?AW4CursorVisibility@@U_LUID@@I_N1PEAW42@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::UpdateHardwareCursor(COverlayContext *this, char a2)
{
  const struct CMonitorTransform *MonitorTransform; // rax
  char v5; // dl
  const struct CMonitorTransform *v6; // rbx
  __m128 v7; // xmm0
  __m128 v8; // xmm4
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  char v11; // al
  int v12; // r8d
  struct _LUID v13; // rdx
  int updated; // r8d
  __int64 v15; // rdx
  __int64 v16; // rdi
  void (__fastcall *v17)(__int64, struct D2D_RECT_F *); // rbx
  struct D2D_RECT_F *CursorBounds; // rdx
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  __m128 v20[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+98h] [rbp-70h]
  __m128 v22[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v23; // [rsp+E8h] [rbp-20h]
  struct D2D_RECT_F v24; // [rsp+F8h] [rbp-10h] BYREF

  MonitorTransform = COverlayContext::GetMonitorTransform(this);
  v5 = *((_BYTE *)this + 19568);
  v23 = 0;
  v24 = 0LL;
  v6 = MonitorTransform;
  CMonitorTransform::GetTransformAndClipForCursor((__int64)MonitorTransform, v5, (__int64)v22, &v24);
  v7 = *(__m128 *)((char *)this + 19260);
  v8 = *(__m128 *)((char *)this + 19244);
  v21 = *((_DWORD *)this + 4827);
  v9 = *(__m128 *)((char *)this + 19276);
  v20[1] = v7;
  v10 = *(__m128 *)((char *)this + 19292);
  v20[0] = v8;
  v20[3] = v10;
  v20[2] = v9;
  CMILMatrix::Multiply(v20, v22);
  v11 = CCursorState::EnsureMonitorData(
          *(_QWORD *)(*((_QWORD *)this + 2403) + 712LL),
          *((_QWORD *)this + 2404),
          *((_DWORD *)this + 4810),
          (__int64)&v24,
          *((_BYTE *)v6 + 290),
          *((_BYTE *)this + 19563),
          v20);
  v12 = *((_DWORD *)this + 4810);
  v13 = (struct _LUID)*((_QWORD *)this + 2404);
  v19 = 0;
  updated = CCursorVisual::UpdateHardwareCursor(*((_QWORD *)this + 2403), v13, v12, a2, v11, &v19);
  if ( updated == 2 || IsEmpty((const struct D2D_RECT_F *)this + 1207) )
  {
    if ( v19 != 2 && updated == 2 )
    {
      v16 = *(_QWORD *)this;
      v17 = *(void (__fastcall **)(__int64, struct D2D_RECT_F *))(**(_QWORD **)this + 296LL);
      CursorBounds = COverlayContext::GetCursorBounds((CVisual **)this, &v24);
      v17(v16, CursorBounds);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 296LL))(*(_QWORD *)this, v15);
  }
}
