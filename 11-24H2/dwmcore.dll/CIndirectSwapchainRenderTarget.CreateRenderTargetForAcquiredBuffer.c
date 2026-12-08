/*
 * XREFs of ?CreateRenderTargetForAcquiredBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 * Callers:
 *     ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 *     ?TryTargetNextBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 * Callees:
 *     ??$_Emplace@U?$pair@PEAUIDXGIResource@@V?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@@std@@@?$_Tree@V?$_Tmap_traits@PEAUIDXGIResource@@V?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAUIDXGIResource@@@std@@V?$allocator@U?$pair@QEAUIDXGIResource@@V?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUIDXGIResource@@V?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@PEAUIDXGIResource@@V?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@@1@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::CreateRenderTargetForAcquiredBuffer(
        CIndirectSwapchainRenderTarget *this)
{
  __int64 *v1; // r14
  CDxHandleBitmapRealization *v2; // rbx
  __int64 *v4; // rcx
  CMILRefCountImpl **v5; // rdx
  CMILRefCountImpl *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct ID3D11Texture2D **); // rcx
  signed __int32 v8; // eax
  DWORD v9; // edi
  struct ID3D11Texture2D *v10; // rdi
  char *v11; // r10
  unsigned int v12; // eax
  unsigned int v13; // edx
  signed __int32 v14; // esi
  unsigned int v16; // eax
  signed __int32 Device; // eax
  int v18; // xmm0_4
  signed __int32 RenderTargetBitmap; // eax
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v22[12]; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+5Ch] [rbp-14h]
  struct ID3D11Texture2D *v24; // [rsp+A0h] [rbp+30h] BYREF
  struct CD3DDevice *v25; // [rsp+A8h] [rbp+38h] BYREF
  struct ID3D11Texture2D *v26; // [rsp+B0h] [rbp+40h] BYREF

  v26 = 0LL;
  v1 = (__int64 *)((char *)this + 2712);
  v2 = 0LL;
  v23 = 0;
  v4 = (__int64 *)*((_QWORD *)this + 339);
  v24 = 0LL;
  v5 = (CMILRefCountImpl **)v4;
  v6 = (CMILRefCountImpl *)v4[1];
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( *((_QWORD *)v6 + 4) >= *((_QWORD *)this + 347) )
    {
      v5 = (CMILRefCountImpl **)v6;
      v6 = *(CMILRefCountImpl **)v6;
    }
    else
    {
      v6 = (CMILRefCountImpl *)*((_QWORD *)v6 + 2);
    }
  }
  if ( !*((_BYTE *)v5 + 25) && *((_QWORD *)this + 347) >= (unsigned __int64)v5[4] && v5 != (CMILRefCountImpl **)v4 )
  {
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=((struct CMILPoolResource **)&v24, v5 + 5);
    v10 = v24;
    goto LABEL_12;
  }
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct ID3D11Texture2D **))*((_QWORD *)this + 347);
  v26 = 0LL;
  v8 = (**v7)(v7, &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c, &v26);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x14Cu, 0LL);
    goto LABEL_16;
  }
  v25 = 0LL;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v25);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)((char *)this + 2784), &v25);
  v9 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x14Fu, 0LL);
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v25);
    goto LABEL_18;
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&v24);
  if ( IsDXGIColorSpaceHDR(*((enum DXGI_COLOR_SPACE_TYPE *)this + 34)) )
  {
    v18 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  else
  {
    v18 = 0;
  }
  RenderTargetBitmap = CD3DDevice::CreateRenderTargetBitmap(
                         (__int64)v25,
                         v26,
                         *((_DWORD *)this + 33),
                         *((_DWORD *)this + 34),
                         -3,
                         v18,
                         (struct IRenderTargetBitmap **)&v24);
  v9 = RenderTargetBitmap;
  if ( RenderTargetBitmap >= 0 )
  {
    v10 = v24;
    ((void (__fastcall *)(struct ID3D11Texture2D *, _QWORD))v24->lpVtbl->GetEvictionPriority)(
      v24,
      ((unsigned __int64)this + 2704) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    v20 = *((_QWORD *)this + 347);
    wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
      &v21,
      v10);
    std::_Tree<std::_Tmap_traits<IDXGIResource *,wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>,std::less<IDXGIResource *>,std::allocator<std::pair<IDXGIResource * const,wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>>>,0>>::_Emplace<std::pair<IDXGIResource *,wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>>>(
      v1,
      (__int64)v22,
      &v20);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v21);
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v25);
LABEL_12:
    v11 = (char *)this + 2600;
    v24 = v10;
    v12 = *((_DWORD *)this + 656);
    v13 = v12 + 1;
    if ( v12 + 1 < v12 )
    {
      v9 = -2147024362;
      v16 = 181;
      v14 = -2147024362;
    }
    else
    {
      v14 = 0;
      if ( v13 <= *((_DWORD *)v11 + 5) )
      {
        *(_QWORD *)(*(_QWORD *)v11 + 8LL * v12) = v10;
        *((_DWORD *)v11 + 6) = v13;
LABEL_15:
        v9 = v14;
        goto LABEL_16;
      }
      v14 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v11, 8u, 1, &v24);
      v9 = v14;
      if ( v14 >= 0 )
      {
        goto LABEL_15;
      }
      v16 = 192;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v16, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x162u, 0LL);
    goto LABEL_18;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, RenderTargetBitmap, 0x156u, 0LL);
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v25);
  v2 = (CDxHandleBitmapRealization *)v24;
LABEL_16:
  if ( v2 )
  {
    (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v2 + 16LL))(v2);
  }
LABEL_18:
  if ( v26 )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v26->lpVtbl->Release)(v26);
  }
  return v9;
}
