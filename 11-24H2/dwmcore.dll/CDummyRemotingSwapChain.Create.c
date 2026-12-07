/*
 * XREFs of ?Create@CDummyRemotingSwapChain@@KAJPEAUIDXGIOutputDWM@@PEAPEAVILegacyRemotingSwapChain@@@Z
 * Callers:
 *     ?EnsureSwapChain@CRemoteRenderTarget@@IEAAJXZ
 * Callees:
 *     ??$?0$$V@?$CDeviceResourceT@V?$CMILCOMBaseT@VISwapChain@@VIDeviceResource@@VCMilObjectDeleter@@@@@@IEAA@XZ
 *     ??0?$com_ptr_t@VCShadowMaskProducer@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCShadowMaskProducer@@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCLegacyRemotingSwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?Initialize@CDummyRemotingSwapChain@@IEAAJPEBG@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CDummyRemotingSwapChain::Create(struct IDXGIOutputDWM *a1, struct ILegacyRemotingSwapChain **a2)
{
  signed __int32 v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rbx
  HMODULE LibraryA; // r14
  CDeviceManager *v8; // rcx
  signed __int32 DefaultDevice; // eax
  LPVOID v10; // rax
  __int64 v11; // rsi
  int v12; // edi
  __int64 v13; // rdx
  signed __int32 v14; // eax
  struct CD3DDevice *v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  unsigned __int16 v21[48]; // [rsp+B0h] [rbp-50h] BYREF

  *a2 = 0LL;
  memset_0(v18, 0, 0xC8uLL);
  v4 = (*(__int64 (__fastcall **)(struct IDXGIOutputDWM *, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, v18);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x16u, 0LL);
  }
  else
  {
    v6 = v20;
    LibraryA = LoadLibraryA("rdsdwmdr.dll");
    if ( LibraryA )
    {
      v16 = 0LL;
      v17 = 0LL;
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v16);
      DefaultDevice = CDeviceManager::GetDefaultDevice(v8, &v16);
      v5 = DefaultDevice;
      if ( DefaultDevice < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x20u, 0LL);
      }
      else
      {
        v10 = operator new(0x130uLL);
        v11 = (__int64)v10;
        if ( v10 )
        {
          v12 = v19;
          CDeviceResourceT<CMILCOMBaseT<ISwapChain,IDeviceResource,CMilObjectDeleter>>::CDeviceResourceT<CMILCOMBaseT<ISwapChain,IDeviceResource,CMilObjectDeleter>>((__int64)v10);
          *(_QWORD *)v11 = &CDummyRemotingSwapChain::`vftable'{for `IDeviceResource'};
          *(_QWORD *)(v11 + 8) = &CDummyRemotingSwapChain::`vftable'{for `IPixelFormat'};
          wil::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>(
            (_QWORD *)(v11 + 48),
            v13);
          wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
            (_QWORD *)(v11 + 56),
            (__int64)a1);
          *(_QWORD *)(v11 + 64) = LibraryA;
          *(_QWORD *)(v11 + 72) = 0LL;
          *(_QWORD *)(v11 + 80) = 0LL;
          *(_DWORD *)(v11 + 88) = v12;
          *(_QWORD *)(v11 + 92) = v6;
          `vector constructor iterator'(
            (char *)(v11 + 104),
            96LL,
            2LL,
            (CDirtyRegionAnnotation *(__fastcall *)(CDirtyRegionAnnotation *))CDummyRemotingSwapChain::CPresentStats::CPresentStats);
          *(_DWORD *)(v11 + 296) = 0;
          v17 = v11;
          CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v11 + 16));
        }
        else
        {
          v11 = 0LL;
        }
        v14 = CDummyRemotingSwapChain::Initialize((CDummyRemotingSwapChain *)v11, v21);
        v5 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x28u, 0LL);
        }
        else
        {
          v17 = 0LL;
          *a2 = (struct ILegacyRemotingSwapChain *)v11;
        }
      }
      wil::com_ptr_t<CLegacyRemotingSwapChain,wil::err_returncode_policy>::~com_ptr_t<CLegacyRemotingSwapChain,wil::err_returncode_policy>(&v17);
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v16);
    }
    else
    {
      v5 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x2Eu, 0LL);
    }
  }
  return v5;
}
