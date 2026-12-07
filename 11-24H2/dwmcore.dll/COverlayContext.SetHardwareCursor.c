/*
 * XREFs of ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 * Callers:
 *     ?CollectCursor@COcclusionContext@@QEAAXPEAVCCursorVisual@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDesktopTree@@@Z
 *     ?ClearHardwareCursor@COverlayContext@@AEAAXXZ
 *     ?DelayCursorUpdateForMPO@COverlayContext@@AEBA_NXZ
 *     ?GetCursorBounds@COverlayContext@@AEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?UpdateHardwareCursor@COverlayContext@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::SetHardwareCursor(
        COverlayContext *this,
        struct CCursorVisual *a2,
        const struct CMILMatrix *a3,
        char a4)
{
  __int64 v8; // r13
  __int64 v9; // rdi
  void (__fastcall *v10)(__int64, struct D2D_RECT_F *); // rbx
  struct D2D_RECT_F *CursorBounds; // rax
  struct D2D_RECT_F v12; // [rsp+20h] [rbp-58h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 280LL))(*(_QWORD *)this);
  if ( v8 )
  {
    if ( *((struct CCursorVisual **)this + 2403) != a2 )
    {
      if ( *((_QWORD *)this + 2403) )
      {
        v9 = *(_QWORD *)this;
        v10 = *(void (__fastcall **)(__int64, struct D2D_RECT_F *))(**(_QWORD **)this + 296LL);
        CursorBounds = COverlayContext::GetCursorBounds((CVisual **)this, &v12);
        v10(v9, CursorBounds);
        COverlayContext::ClearHardwareCursor(this);
      }
      *((_QWORD *)this + 2404) = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)v8 + 216LL))(
                                              v8,
                                              &v12);
      *((_DWORD *)this + 4810) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 224LL))(v8);
      wil::com_ptr_t<CDesktopTree,wil::err_returncode_policy>::operator=((CResource **)this + 2403, (__int64)a2);
    }
    *((_BYTE *)this + 19575) = a4;
    *((_BYTE *)this + 19578) = 1;
    *(_OWORD *)((char *)this + 19244) = *(_OWORD *)a3;
    *(_OWORD *)((char *)this + 19260) = *((_OWORD *)a3 + 1);
    *(_OWORD *)((char *)this + 19276) = *((_OWORD *)a3 + 2);
    *(_OWORD *)((char *)this + 19292) = *((_OWORD *)a3 + 3);
    *((_DWORD *)this + 4827) = *((_DWORD *)a3 + 16);
    if ( !COverlayContext::DelayCursorUpdateForMPO((CCursorVisual **)this) )
    {
      COverlayContext::UpdateHardwareCursor(this, a4);
    }
  }
}
