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
  char *v4; // r15
  double v6; // xmm2_8
  float v8; // xmm0_4
  _DWORD *v9; // rdi
  float v10; // xmm3_4
  float v11; // xmm3_4
  int v12; // ecx
  __int64 *v13; // rsi
  __int64 v14; // rax
  CDDARenderTarget **v15; // r14
  _OWORD *v16; // r10
  int v17; // eax
  float v18; // xmm1_4
  struct D2D_SIZE_U v20; // [rsp+50h] [rbp-1C8h] BYREF
  float v21; // [rsp+58h] [rbp-1C0h]
  float v22; // [rsp+5Ch] [rbp-1BCh]
  _BYTE v23[400]; // [rsp+60h] [rbp-1B8h] BYREF

  v3 = *((float *)a3 + 4);
  v4 = (char *)this + 224;
  *((float *)this + 56) = v3;
  *(_QWORD *)&v6 = *((unsigned int *)a3 + 5);
  *((_DWORD *)this + 57) = LODWORD(v6);
  v8 = *((float *)a3 + 6);
  *((float *)this + 58) = v8;
  v9 = (_DWORD *)((char *)this + 124);
  v10 = *((float *)a3 + 7);
  *((float *)this + 59) = v10;
  v11 = v10 - *(float *)&v6;
  v12 = (int)(float)(v8 - v3);
  if ( __PAIR64__(*v9, *((_DWORD *)this + 30)) == __PAIR64__((int)v11, v12) )
  {
    v13 = (__int64 *)((char *)this + 192);
  }
  else
  {
    *((_DWORD *)this + 30) = v12;
    v13 = (__int64 *)((char *)this + 192);
    *v9 = (int)v11;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 24);
  }
  v14 = *((_QWORD *)a3 + 1);
  v15 = (CDDARenderTarget **)((char *)this + 200);
  if ( *((_QWORD *)this + 27) == v14 )
  {
    if ( *v15 )
    {
      CMonitorTransform::CMonitorTransform((CMonitorTransform *)v23);
      v20 = (struct D2D_SIZE_U)v16;
      CMonitorTransform::Initialize(
        (CMonitorTransform *)v23,
        &v20,
        (__int64)v4,
        1.0,
        SLODWORD(FLOAT_1_0),
        1,
        v16,
        SLODWORD(FLOAT_1_0),
        0,
        0);
      CDDARenderTarget::UpdateTransform(*v15, (const struct CMonitorTransform *)v23, v6);
    }
  }
  else
  {
    *((_QWORD *)this + 27) = v14;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 23);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v13);
    wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::reset((CResource **)this + 25);
  }
  v17 = *((_DWORD *)this + 30);
  v20 = 0LL;
  v18 = (float)(int)*v9;
  v21 = (float)v17;
  v22 = v18;
  CMILMatrix::InferAffineMatrix((__int64)this + 240, (float *)this + 56, (float *)&v20);
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 336);
  CRemoteRenderTarget::ClearCursorVisual(this);
  return 0LL;
}
