/*
 * XREFs of ?EnsureSwapChain@CRemoteRenderTarget@@IEAAJXZ
 * Callers:
 *     ?CheckOcclusionState@CRemoteRenderTarget@@UEAAJ_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CDummyRemotingSwapChain@@KAJPEAUIDXGIOutputDWM@@PEAPEAVILegacyRemotingSwapChain@@@Z
 *     ?CreateLegacyRemotingSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutputDWM@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVILegacyRemotingSwapChain@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetRemotingDXGIOutput@CDisplayManager@@QEAAJPEAUHMONITOR__@@PEAPEAUIDXGIOutputDWM@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRemoteRenderTarget::EnsureSwapChain(CRemoteRenderTarget *this)
{
  __int64 *v1; // rsi
  unsigned int v3; // edi
  __int64 v4; // rcx
  struct IDXGIOutputDWM **v5; // r14
  CDisplayManager *v6; // rcx
  signed __int32 RemotingDXGIOutput; // eax
  __int64 v8; // rax
  signed __int32 Device; // eax
  signed __int32 LegacyRemotingSwapChain; // eax
  unsigned int v12; // [rsp+20h] [rbp-48h]
  int v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+34h] [rbp-34h]
  struct CD3DDevice *v15; // [rsp+70h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 192);
  v3 = 0;
  v4 = *((_QWORD *)this + 24);
  if ( !v4
    || (*(int (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4) < 0
    || *((_BYTE *)this + 2654) && *(_DWORD *)(*((_QWORD *)this + 3) + 6304LL) != 7 )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v1);
    v5 = (struct IDXGIOutputDWM **)((char *)this + 184);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 23);
    RemotingDXGIOutput = CDisplayManager::GetRemotingDXGIOutput(
                           v6,
                           *((HMONITOR *)this + 27),
                           (struct IDXGIOutputDWM **)this + 23);
    v3 = RemotingDXGIOutput;
    if ( RemotingDXGIOutput < 0 )
    {
      v12 = 377;
      goto LABEL_20;
    }
    *((_DWORD *)this + 79) = *((_DWORD *)this + 54);
    v8 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 40) = 0LL;
    *((_BYTE *)this + 328) = 0;
    if ( *(_DWORD *)(v8 + 6304) == 7 )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v1);
      RemotingDXGIOutput = CDummyRemotingSwapChain::Create(*v5, (struct ILegacyRemotingSwapChain **)v1);
      v3 = RemotingDXGIOutput;
      if ( RemotingDXGIOutput >= 0 )
      {
        *((_BYTE *)this + 2654) = 1;
        return v3;
      }
      v12 = 391;
LABEL_20:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, RemotingDXGIOutput, v12, 0LL);
      return v3;
    }
    if ( *((_DWORD *)this + 30) && *((_DWORD *)this + 31) )
    {
      v13 = 87;
      v14 = 3LL;
      v15 = 0LL;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v15);
      Device = CDeviceManager::GetDevice(
                 (CDeviceManager *)&g_DeviceManager,
                 *(struct _LUID *)((char *)this + 308),
                 &v15);
      v3 = Device;
      if ( Device < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x191u, 0LL);
      }
      else
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v1);
        LegacyRemotingSwapChain = CD3DDevice::CreateLegacyRemotingSwapChain(
                                    v15,
                                    *v5,
                                    (struct D2D_SIZE_U *)this + 15,
                                    (const struct PixelFormatInfo *)&v13,
                                    (CRemoteRenderTarget *)((char *)this + 308),
                                    (struct ILegacyRemotingSwapChain **)v1);
        v3 = LegacyRemotingSwapChain;
        if ( LegacyRemotingSwapChain < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, LegacyRemotingSwapChain, 0x197u, 0LL);
        }
        else
        {
          CTargetDirtyBase<8>::SetFullDirty((__int64)this + 336);
          *((_BYTE *)this + 2654) = 0;
        }
      }
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v15);
    }
    else
    {
      v3 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x19Du, 0LL);
    }
  }
  return v3;
}
