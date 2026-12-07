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
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?reset@?$com_ptr_t@VCDDASwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CDDARenderTarget::UpdateTransform(CDDARenderTarget *this, const struct CMonitorTransform *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // esi
  float v6; // xmm3_4
  D2D_SIZE_U v7; // rbx
  int v8; // eax
  UINT32 height; // eax
  UINT32 width; // ecx
  D2D_SIZE_U v11; // [rsp+50h] [rbp-88h] BYREF
  __int64 v12; // [rsp+58h] [rbp-80h] BYREF
  _BYTE v13[84]; // [rsp+60h] [rbp-78h] BYREF
  int v14; // [rsp+B4h] [rbp-24h]

  v12 = 0LL;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 21);
  v5 = *((_DWORD *)a2 + 20);
  if ( v3 )
  {
    if ( (**v3)(v3, &GUID_ae02eedb_c735_4690_8d52_5a8dc20213aa, &v12) >= 0 )
    {
      memset_0(v13, 0, 0x60uLL);
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 56LL))(v12, v13) >= 0 )
      {
        v5 = v14;
      }
    }
  }
  v6 = *(float *)a2;
  v11.width = 0;
  v11.height = 0;
  CMonitorTransform::Initialize(
    (CDDARenderTarget *)((char *)this + 216),
    &v11,
    (const struct D2D_RECT_F *)((char *)a2 + 8),
    v6,
    *((_DWORD *)a2 + 1),
    v5,
    0LL,
    (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue,
    0,
    0);
  v7 = (D2D_SIZE_U)*((_QWORD *)this + 36);
  v8 = *((_DWORD *)this + 74) - 2;
  v11 = v7;
  if ( (v8 & 0xFFFFFFFD) != 0 )
  {
    height = v11.height;
    width = v11.width;
  }
  else
  {
    height = v11.width;
    width = v11.height;
    v11 = (D2D_SIZE_U)__PAIR64__(v11.width, v11.height);
    v7 = v11;
  }
  if ( width != *((_DWORD *)this + 30) || height != *((_DWORD *)this + 31) )
  {
    wil::com_ptr_t<CDDASwapChain,wil::err_returncode_policy>::reset((__int64 *)this + 22);
    *((D2D_SIZE_U *)this + 15) = v7;
  }
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 512);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
