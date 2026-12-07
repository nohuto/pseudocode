/*
 * XREFs of ?OnMonitorTransformChanged@CDDisplayRenderTarget@@IEAAXXZ
 * Callers:
 *     ?ProcessSetMonitorMagnification@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ResizeSwapChainBuffers@CDDisplayRenderTarget@@UEAAJXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CDDisplayRenderTarget::OnMonitorTransformChanged(CDDisplayRenderTarget *this, __int64 a2, double a3)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  CDDARenderTarget *v9; // rcx
  __int64 v10; // rdi
  _BYTE v11[208]; // [rsp+20h] [rbp-E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v4 = CDDisplayRenderTarget::ResizeSwapChainBuffers((CDDisplayRenderTarget *)((char *)this + 160));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      216LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\ddisplayrendertarget.cpp",
      (const char *)(unsigned int)v4);
  }
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30456);
  v8 = *((_QWORD *)this + 25);
  if ( v8 )
  {
    *(_BYTE *)(v8 + 2628) = 1;
  }
  v9 = (CDDARenderTarget *)*((_QWORD *)this + 28);
  if ( v9 )
  {
    CDDARenderTarget::UpdateTransform(v9, (CDDisplayRenderTarget *)((char *)this + 30056), a3);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                           v5,
                           v6,
                           v7) )
  {
    v10 = *((_QWORD *)this + 26);
    if ( v10 )
    {
      memset_0(v11, 0, 0xC8uLL);
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v11) >= 0 )
      {
        *((_BYTE *)this + 32745) = (v11[108] & 8) != 0;
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 656LL) + 747LL) = 1;
}
