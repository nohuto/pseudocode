/*
 * XREFs of ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 * Callers:
 *     ?ProcessUpdateRefreshRate@CDDisplayRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIDXGIOutputDWM@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?EnableTightDirtyRegion@?$CTargetDirtyBase@$07@@QEAAX_N@Z
 *     ?GetDXGIOutput@CDisplayManager@@QEAAJIPEAPEAUIDXGIOutputDWM@@@Z
 *     ?GetGroup@CSyncLockGroup@@SAPEAV1@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVIMonitorTarget@@_K0@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CDDisplayRenderTarget::EnsureDXGIOutput(CDDisplayRenderTarget *this, __int64 a2, __int64 a3)
{
  char IsEnabled; // al
  char v5; // di
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  CDisplayManager *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  char v13; // dl
  unsigned int v14; // ecx
  struct CSyncLockGroup *v15; // rax
  unsigned __int32 v16; // r14d
  CDisplayManager *v17; // rcx
  signed __int32 DXGIOutput; // eax
  signed __int32 v19; // eax
  unsigned int v20; // ecx
  struct CSyncLockGroup *Group; // rax
  struct IDXGIOutputDWM *v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v23[108]; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+B4h] [rbp-54h]
  unsigned int v25; // [rsp+FCh] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                a2,
                a3);
  v5 = 0;
  v6 = *((_QWORD *)this + 25);
  if ( !IsEnabled )
  {
    v16 = 0;
    if ( !v6 )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 25);
      DXGIOutput = CDisplayManager::GetDXGIOutput(v17, *((_DWORD *)this + 8285), (struct IDXGIOutputDWM **)this + 25);
      v16 = DXGIOutput;
      if ( DXGIOutput < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DXGIOutput, 0x56Du, 0LL);
        return v16;
      }
      memset_0(v23, 0, 0xC8uLL);
      v19 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 25) + 32LL))(*((_QWORD *)this + 25), v23);
      v16 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x56Fu, 0LL);
        return v16;
      }
      v20 = v25;
      *((_BYTE *)this + 33529) = (v24 & 8) != 0;
      if ( !v20 )
      {
        if ( CCommonRegistryData::m_parallelModePolicy != 2 )
        {
          return v16;
        }
        v20 = -1;
      }
      Group = CSyncLockGroup::GetGroup(v20);
      *((_QWORD *)this + 4190) = Group;
      *(_QWORD *)detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::reserve_region(
                   (const void **)Group + 2,
                   (__int64)(*((_QWORD *)Group + 3) - *((_QWORD *)Group + 2)) >> 3) = (char *)this + 160;
    }
    return v16;
  }
  memset_0(v23, 0, 0xC8uLL);
  if ( !v6 )
  {
    v22[0] = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)v22);
    v11 = CDisplayManager::GetDXGIOutput(v10, *((_DWORD *)this + 8285), v22);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(struct IDXGIOutputDWM *, _BYTE *))(*(_QWORD *)v22[0] + 32LL))(v22[0], v23);
      v8 = v11;
      if ( v11 >= 0 )
      {
        wil::com_ptr_t<IDXGIOutputDWM,wil::err_returncode_policy>::operator=(
          (CDxHandleBitmapRealization **)this + 25,
          v22);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v22);
        goto LABEL_12;
      }
      v12 = 1349LL;
    }
    else
    {
      v12 = 1347LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\ddisplayrendertarget.cpp",
      (const char *)(unsigned int)v11);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v22);
    return v8;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, v23);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1340LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\ddisplayrendertarget.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
LABEL_12:
  v13 = v24;
  v14 = v25;
  *((_BYTE *)this + 30785) = (v24 & 0x1000) != 0;
  *((_BYTE *)this + 33529) = (v13 & 8) != 0;
  if ( v14 )
  {
LABEL_15:
    v15 = CSyncLockGroup::GetGroup(v14);
    *((_QWORD *)this + 4190) = v15;
    *(_QWORD *)detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::reserve_region(
                 (const void **)v15 + 2,
                 (__int64)(*((_QWORD *)v15 + 3) - *((_QWORD *)v15 + 2)) >> 3) = (char *)this + 160;
    v13 = v24;
    goto LABEL_16;
  }
  if ( CCommonRegistryData::m_parallelModePolicy == 2 )
  {
    v14 = -1;
    goto LABEL_15;
  }
LABEL_16:
  if ( !CCommonRegistryData::m_fShowDirtyRegions )
  {
    v5 = v13 & 1;
  }
  CTargetDirtyBase<8>::EnableTightDirtyRegion((__int64)this + 30824, v5);
  return 0LL;
}
