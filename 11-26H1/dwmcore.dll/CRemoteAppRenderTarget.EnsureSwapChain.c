/*
 * XREFs of ?EnsureSwapChain@CRemoteAppRenderTarget@@IEAAJXZ
 * Callers:
 *     ?CheckOcclusionState@CRemoteAppRenderTarget@@UEAAJ_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateCompositionSwapChain@CD3DDevice@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@IPEAPEAVCCompSwapChain@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetRenderTargetInfo@COffScreenRenderTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?IsValid@CCompSwapChain@@UEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseSwapChain@CRemoteAppRenderTarget@@IEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCDDASwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

__int64 __fastcall CRemoteAppRenderTarget::EnsureSwapChain(CRemoteAppRenderTarget *this)
{
  unsigned __int32 v1; // edi
  __int64 *v3; // rsi
  CCompSwapChain *v4; // rcx
  signed __int32 Device; // eax
  signed __int32 CompositionSwapChain; // eax
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  unsigned int v10; // [rsp+20h] [rbp-30h]
  struct _LUID v11; // [rsp+30h] [rbp-20h] BYREF
  struct CD3DDevice *v12; // [rsp+70h] [rbp+20h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 3) + 6296LL) == 7 )
  {
    v3 = (__int64 *)((char *)this + 176);
    v4 = (CCompSwapChain *)*((_QWORD *)this + 22);
    if ( !v4 || (int)CCompSwapChain::IsValid(v4) < 0 )
    {
      CRemoteAppRenderTarget::ReleaseSwapChain(this);
      COffScreenRenderTarget::GetRenderTargetInfo((CRemoteAppRenderTarget *)((char *)this + 96), (__int64)&v11);
      v12 = 0LL;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v12);
      Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v11, &v12);
      v1 = Device;
      if ( Device < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x1D2u, 0LL);
      }
      else
      {
        wil::com_ptr_t<CDDASwapChain,wil::err_returncode_policy>::reset(v3);
        CompositionSwapChain = CD3DDevice::CreateCompositionSwapChain(
                                 v12,
                                 (const struct D2D_SIZE_U *)this + 15,
                                 (CRemoteAppRenderTarget *)((char *)this + 128),
                                 (const struct RenderTargetInfo *)&v11,
                                 v10,
                                 (struct CCompSwapChain **)v3);
        v1 = CompositionSwapChain;
        if ( CompositionSwapChain < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CompositionSwapChain, 0x1D8u, 0LL);
        }
        else
        {
          v7 = *v3 + 24;
          v13 = (__int64)this + 160;
          v8 = *(_QWORD **)(v7 + 8);
          if ( v8 == *(_QWORD **)(v7 + 16) )
          {
            std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
              (void **)v7,
              (__int64)v8,
              &v13);
          }
          else
          {
            *v8 = (char *)this + 160;
            *(_QWORD *)(v7 + 8) += 8LL;
          }
          *((_QWORD *)this + 23) = *(_QWORD *)(*v3 + 72);
          *((_BYTE *)this + 2174) = 1;
          CTargetDirtyBase<8>::SetFullDirty((__int64)this + 280);
        }
      }
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v12);
    }
  }
  return v1;
}
