/*
 * XREFs of ?UpdateHardwareCursor@COverlayContext@@IEAAX_N@Z
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 * Callees:
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 *     ?GetCursorBounds@COverlayContext@@IEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetTransformAndClipForCursor@CMonitorTransform@@QEBAX_NPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?UpdateHardwareCursor@CCursorVisual@@QEAA?AW4CursorVisibility@@U_LUID@@I_N1PEAW42@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::UpdateHardwareCursor(COverlayContext *this, char a2)
{
  __int64 v4; // rax
  char v5; // dl
  __int64 v6; // rbx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  char v11; // al
  unsigned int v12; // r8d
  struct _LUID v13; // rdx
  __int64 v14; // rcx
  int updated; // r8d
  __int64 v16; // rdx
  __int64 v17; // rdi
  void (__fastcall *v18)(__int64, struct D2D_RECT_F *); // rbx
  struct D2D_RECT_F *CursorBounds; // rdx
  float v20; // [rsp+28h] [rbp-E0h]
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v22[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v23; // [rsp+98h] [rbp-70h]
  _BYTE v24[64]; // [rsp+A8h] [rbp-60h] BYREF
  int v25; // [rsp+E8h] [rbp-20h]
  struct D2D_RECT_F v26; // [rsp+F8h] [rbp-10h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 256LL))(*((_QWORD *)this + 7));
  v5 = *((_BYTE *)this + 19474);
  v25 = 0;
  v26 = 0LL;
  v6 = v4;
  CMonitorTransform::GetTransformAndClipForCursor(v4, v5, (__int64)v24, (LONG *)&v26);
  v7 = *(_OWORD *)((char *)this + 19156);
  v8 = *(_OWORD *)((char *)this + 19172);
  v23 = *((_DWORD *)this + 4805);
  v22[0] = v7;
  v9 = *(_OWORD *)((char *)this + 19188);
  v22[1] = v8;
  v10 = *(_OWORD *)((char *)this + 19204);
  v22[2] = v9;
  v22[3] = v10;
  CMILMatrix::Multiply((CMILMatrix *)v22, (const struct CMILMatrix *)v24);
  LOBYTE(v20) = *(_BYTE *)(v6 + 382);
  v11 = CCursorState::EnsureMonitorData(
          *(CCursorState **)(*((_QWORD *)this + 2392) + 704LL),
          *((_QWORD *)this + 2393),
          *((_DWORD *)this + 4788),
          (__int64)&v26,
          v20,
          *((_BYTE *)this + 19473),
          (float *)v22);
  v12 = *((_DWORD *)this + 4788);
  v13 = (struct _LUID)*((_QWORD *)this + 2393);
  v14 = *((_QWORD *)this + 2392);
  v21 = 0;
  updated = CCursorVisual::UpdateHardwareCursor(v14, v13, v12, a2, v11, &v21);
  if ( updated == 2 || IsEmpty((const struct D2D_RECT_F *)((char *)this + 19224)) )
  {
    if ( v21 != 2 && updated == 2 )
    {
      v17 = *((_QWORD *)this + 7);
      v18 = *(void (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)v17 + 304LL);
      CursorBounds = COverlayContext::GetCursorBounds((__int64)this, &v26);
      v18(v17, CursorBounds);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 304LL))(*((_QWORD *)this + 7), v16);
  }
}
