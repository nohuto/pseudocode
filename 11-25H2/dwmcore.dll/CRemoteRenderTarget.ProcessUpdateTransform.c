/*
 * XREFs of ?ProcessUpdateTransform@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0CMonitorTransform@@QEAA@XZ
 *     ?ClearCursorVisual@CRemoteRenderTarget@@IEAAXXZ
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRemoteRenderTarget::ProcessUpdateTransform(
        CRemoteRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM *a3)
{
  float v3; // xmm1_4
  const struct D2D_RECT_F *v4; // r14
  float v6; // xmm3_4
  float v8; // xmm0_4
  _DWORD *v9; // rdi
  float v10; // xmm2_4
  int v11; // ecx
  __int64 *v12; // rbp
  __int64 v13; // rax
  CDDARenderTarget **v14; // rsi
  int *v15; // r11
  int v16; // eax
  float v17; // xmm1_4
  struct D2D_SIZE_U v19; // [rsp+50h] [rbp-168h] BYREF
  float v20; // [rsp+58h] [rbp-160h]
  float v21; // [rsp+5Ch] [rbp-15Ch]
  _BYTE v22[304]; // [rsp+60h] [rbp-158h] BYREF

  v3 = *((float *)a3 + 4);
  v4 = (const struct D2D_RECT_F *)((char *)this + 224);
  *((float *)this + 56) = v3;
  v6 = *((float *)a3 + 5);
  *((float *)this + 57) = v6;
  v8 = *((float *)a3 + 6);
  *((float *)this + 58) = v8;
  v9 = (_DWORD *)((char *)this + 124);
  v10 = *((float *)a3 + 7);
  *((float *)this + 59) = v10;
  v11 = (int)(float)(v8 - v3);
  if ( __PAIR64__(*v9, *((_DWORD *)this + 30)) == __PAIR64__((int)(float)(v10 - v6), v11) )
  {
    v12 = (__int64 *)((char *)this + 192);
  }
  else
  {
    *((_DWORD *)this + 30) = v11;
    v12 = (__int64 *)((char *)this + 192);
    *v9 = (int)(float)(v10 - v6);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 24);
  }
  v13 = *((_QWORD *)a3 + 1);
  v14 = (CDDARenderTarget **)((char *)this + 200);
  if ( *((_QWORD *)this + 27) == v13 )
  {
    if ( *v14 )
    {
      CMonitorTransform::CMonitorTransform((CMonitorTransform *)v22);
      v19 = (struct D2D_SIZE_U)v15;
      CMonitorTransform::Initialize(
        (CMonitorTransform *)v22,
        &v19,
        v4,
        1.0,
        (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue,
        1,
        v15,
        (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue,
        0,
        0);
      CDDARenderTarget::UpdateTransform(*v14, (const struct CMonitorTransform *)v22);
    }
  }
  else
  {
    *((_QWORD *)this + 27) = v13;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 23);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v12);
    wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::reset((CResource **)this + 25);
  }
  v16 = *((_DWORD *)this + 30);
  v19.width = 0;
  v19.height = 0;
  v17 = (float)(int)*v9;
  v20 = (float)v16;
  v21 = v17;
  CMILMatrix::InferAffineMatrix((__int64)this + 240, (float *)this + 56, (float *)&v19);
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 336);
  CRemoteRenderTarget::ClearCursorVisual(this);
  return 0LL;
}
