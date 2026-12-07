/*
 * XREFs of ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 * Callers:
 *     ?CollectCursor@COcclusionContext@@QEAAXPEAVCCursorVisual@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDesktopTree@@@Z
 *     ?ClearHardwareCursor@COverlayContext@@IEAAXXZ
 *     ?DelayCursorUpdateForMPO@COverlayContext@@IEBA_NXZ
 *     ?GetCursorBounds@COverlayContext@@IEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?UpdateHardwareCursor@COverlayContext@@IEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::SetHardwareCursor(
        COverlayContext *this,
        struct CCursorVisual *a2,
        const struct CMILMatrix *a3,
        char a4)
{
  __int64 v8; // r12
  __int64 v9; // rdi
  void (__fastcall *v10)(__int64, struct D2D_RECT_F *); // rbx
  struct D2D_RECT_F *CursorBounds; // rax
  struct D2D_RECT_F v12; // [rsp+20h] [rbp-58h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 280LL))(*((_QWORD *)this + 7));
  if ( v8 )
  {
    if ( *((struct CCursorVisual **)this + 2392) != a2 )
    {
      if ( *((_QWORD *)this + 2392) )
      {
        v9 = *((_QWORD *)this + 7);
        v10 = *(void (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)v9 + 304LL);
        CursorBounds = COverlayContext::GetCursorBounds((__int64)this, &v12);
        v10(v9, CursorBounds);
        COverlayContext::ClearHardwareCursor(this);
      }
      *((_QWORD *)this + 2393) = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)v8 + 232LL))(
                                              v8,
                                              &v12);
      *((_DWORD *)this + 4788) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 240LL))(v8);
      wil::com_ptr_t<CDesktopTree,wil::err_returncode_policy>::operator=((CResource **)this + 2392, (__int64)a2);
    }
    *((_BYTE *)this + 19479) = a4;
    *((_BYTE *)this + 19482) = 1;
    *(_OWORD *)((char *)this + 19156) = *(_OWORD *)a3;
    *(_OWORD *)((char *)this + 19172) = *((_OWORD *)a3 + 1);
    *(_OWORD *)((char *)this + 19188) = *((_OWORD *)a3 + 2);
    *(_OWORD *)((char *)this + 19204) = *((_OWORD *)a3 + 3);
    *((_DWORD *)this + 4805) = *((_DWORD *)a3 + 16);
    if ( !COverlayContext::DelayCursorUpdateForMPO((CCursorVisual **)this) )
    {
      COverlayContext::UpdateHardwareCursor(this, a4);
    }
  }
}
