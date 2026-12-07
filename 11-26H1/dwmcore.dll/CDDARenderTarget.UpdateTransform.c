/*
 * XREFs of ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 * Callers:
 *     ?Create@CDDARenderTarget@@SAJPEAUIDXGIOutputDWM@@PEAVCDesktopTree@@AEBVRenderTargetInfo@@AEBVCMonitorTransform@@PEAPEAV1@@Z
 *     ?OnMonitorTransformChanged@CDDisplayRenderTarget@@IEAAXXZ
 *     ?OnMonitorTransformChanged@CLegacyRenderTarget@@AEAAXXZ
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ProcessUpdateTransform@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?reset@?$com_ptr_t@VCDDASwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateSize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CDDARenderTarget::UpdateTransform(
        CDDARenderTarget *this,
        const struct CMonitorTransform *a2,
        double a3)
{
  int v3; // esi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  float v7; // xmm3_4
  int v8; // eax
  struct D2D_SIZE_U v9; // rbx
  UINT32 width; // eax
  UINT32 height; // ecx
  struct D2D_SIZE_U v12; // [rsp+50h] [rbp-88h] BYREF
  __int64 v13; // [rsp+58h] [rbp-80h] BYREF
  _BYTE v14[84]; // [rsp+60h] [rbp-78h] BYREF
  int v15; // [rsp+B4h] [rbp-24h]

  v3 = *((_DWORD *)a2 + 24);
  v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 21);
  v13 = 0LL;
  if ( v5 )
  {
    if ( (**v5)(v5, &GUID_ae02eedb_c735_4690_8d52_5a8dc20213aa, &v13) >= 0 )
    {
      memset_0(v14, 0, 0x60uLL);
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 56LL))(v13, v14) >= 0 )
      {
        v3 = v15;
      }
    }
  }
  v7 = *(float *)a2;
  v12 = 0LL;
  CMonitorTransform::Initialize(
    (CDDARenderTarget *)((char *)this + 216),
    &v12,
    (__int64)a2 + 8,
    v7,
    *((_DWORD *)a2 + 1),
    v3,
    0LL,
    SLODWORD(FLOAT_1_0),
    0,
    0);
  v8 = *((_DWORD *)this + 78);
  v9 = (struct D2D_SIZE_U)*((_QWORD *)this + 34);
  v12 = v9;
  if ( v8 == 2 || v8 == 4 )
  {
    width = v12.width;
    height = v12.height;
    v12 = (struct D2D_SIZE_U)__PAIR64__(v12.width, v12.height);
    v9 = v12;
  }
  else
  {
    width = v12.height;
    height = v12.width;
  }
  if ( height != *((_DWORD *)this + 30) || width != *((_DWORD *)this + 31) )
  {
    wil::com_ptr_t<CDDASwapChain,wil::err_returncode_policy>::reset((__int64 *)this + 22);
    *((struct D2D_SIZE_U *)this + 15) = v9;
  }
  CMonitorTransform::UpdateSize((CDDARenderTarget *)((char *)this + 216), (const struct D2D_SIZE_U *)this + 15, a3);
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 608);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v13);
}
