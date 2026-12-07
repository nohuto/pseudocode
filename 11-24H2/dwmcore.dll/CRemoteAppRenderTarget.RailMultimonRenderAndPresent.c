/*
 * XREFs of ?RailMultimonRenderAndPresent@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?Render@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 *     ?GetIntersectingMonitorTargets@CDesktopTree@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV?$vector@PEAVIMonitorTarget@@V?$allocator@PEAVIMonitorTarget@@@std@@@std@@@Z
 *     ?GetRailWindowDeviceBounds@CRemoteAppRenderTarget@@IEBA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GetRootTransform@CVisual@@QEBA_NPEAVCMILMatrix@@_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?RenderDirtyRegion@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVISwapChain@@AEBVCMILMatrix@@PEAW4ProtectionMode@1@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRemoteAppRenderTarget::RailMultimonRenderAndPresent(
        CRemoteAppRenderTarget *this,
        struct CDrawingContext *a2)
{
  unsigned __int32 v4; // ebx
  struct CDesktopTree *DesktopTree; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rsi
  _QWORD *i; // r14
  int (__fastcall ***v9)(_QWORD, GUID *, struct ISwapChain **); // rdi
  __m128 *v10; // r12
  signed __int32 v11; // eax
  __int64 v12; // rcx
  struct ISwapChain *v13; // rbx
  __int64 (__fastcall *v14)(struct ISwapChain *, _QWORD, int *); // rdi
  int *RailWindowDeviceBounds; // rax
  signed __int32 v16; // eax
  struct ISwapChain *v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  _OWORD v22[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+A0h] [rbp-60h]
  __m128 v24[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v25; // [rsp+F0h] [rbp-10h]
  struct D2D_RECT_F v26; // [rsp+100h] [rbp+0h] BYREF
  int v27[4]; // [rsp+110h] [rbp+10h] BYREF

  v4 = 0;
  DesktopTree = CVisual::GetDesktopTree(*(CVisual **)(*((_QWORD *)this + 14) + 72LL));
  if ( DesktopTree )
  {
    v6 = *((_QWORD *)this + 14);
    v23 = 0;
    CVisual::GetRootTransform(*(CVisual **)(v6 + 72), (struct CMILMatrix *)v22, 0, 0LL);
    v26 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v22, (const struct D2D_RECT_F *)((char *)this + 260), &v26.left);
    v21 = 0LL;
    v20 = 0LL;
    CDesktopTree::GetIntersectingMonitorTargets((__int64)DesktopTree, &v26, (__int64)&v20);
    v7 = (_QWORD *)v20;
    for ( i = (_QWORD *)v20; i != *((_QWORD **)&v20 + 1); ++i )
    {
      v9 = (int (__fastcall ***)(_QWORD, GUID *, struct ISwapChain **))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*i + 224LL))(*i);
      if ( v9 )
      {
        v18 = 0LL;
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v18);
        if ( (**v9)(v9, &GUID_d56bd476_4f78_4415_941c_d6dd54681d7c, &v18) >= 0 )
        {
          v10 = (__m128 *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*i + 64LL))(*i);
          v24[0] = (__m128)v22[0];
          v24[1] = (__m128)v22[1];
          v24[2] = (__m128)v22[2];
          v24[3] = (__m128)v22[3];
          v25 = v23;
          CMILMatrix::Multiply(v24, v10);
          (*(void (__fastcall **)(struct ISwapChain *, _QWORD))(*(_QWORD *)v18 + 184LL))(
            v18,
            *((unsigned int *)this + 33));
          v19 = 0;
          v11 = CRemoteAppRenderTarget::RenderDirtyRegion(
                  this,
                  a2,
                  v18,
                  (const struct CMILMatrix *)v24,
                  (enum CRemoteAppRenderTarget::ProtectionMode *)&v19);
          v4 = v11;
          if ( v11 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x269u, 0LL);
            goto LABEL_12;
          }
          v13 = v18;
          v14 = *(__int64 (__fastcall **)(struct ISwapChain *, _QWORD, int *))(*(_QWORD *)v18 + 232LL);
          RailWindowDeviceBounds = CRemoteAppRenderTarget::GetRailWindowDeviceBounds(v12, v27, &v26, (__int64)v10);
          v16 = v14(v13, *((_QWORD *)this + 321), RailWindowDeviceBounds);
          v4 = v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x26Eu, 0LL);
LABEL_12:
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v18);
            break;
          }
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v18);
      }
    }
    if ( v7 )
    {
      std::_Deallocate<16,0>(v7, (v21 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  return v4;
}
