/*
 * XREFs of ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 * Callers:
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?ProcessSetMonitorMagnification@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 *     ?ProcessUpdateRefreshRate@CLegacyRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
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
 *     ?UpdateBlackBars@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@@Z
 *     ?UpdateSize@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CLegacyRenderTarget::EnsureDXGIOutput(CLegacyRenderTarget *this, __int64 a2, __int64 a3)
{
  double v3; // xmm2_8
  char IsEnabled; // al
  __int64 v6; // rdi
  _DWORD *v7; // r14
  __int64 v8; // rbx
  int v9; // eax
  unsigned __int32 v10; // edi
  CDisplayManager *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  struct CSyncLockGroup *v14; // rax
  __int16 v15; // cx
  char v16; // dl
  bool v17; // zf
  CDisplayManager *v19; // rcx
  signed __int32 DXGIOutput; // eax
  signed __int32 v21; // eax
  unsigned int v22; // ecx
  struct CSyncLockGroup *Group; // rax
  char v24; // cl
  char v25; // dl
  struct IDXGIOutputDWM *v26; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+38h] [rbp-C8h]
  _BYTE v28[28]; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+5Ch] [rbp-A4h]
  int v30; // [rsp+60h] [rbp-A0h]
  int v31; // [rsp+ACh] [rbp-54h]
  unsigned int v32; // [rsp+F4h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                a2,
                a3);
  v6 = *((_QWORD *)this + 24);
  if ( !IsEnabled )
  {
    if ( v6 )
    {
      return 0;
    }
    v26 = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v26);
    DXGIOutput = CDisplayManager::GetDXGIOutput(v19, *((_DWORD *)this + 8276), &v26);
    v10 = DXGIOutput;
    if ( DXGIOutput < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DXGIOutput, 0x418u, 0LL);
    }
    else
    {
      memset_0(v28, 0, 0xC8uLL);
      v21 = (*(__int64 (__fastcall **)(struct IDXGIOutputDWM *, _BYTE *))(*(_QWORD *)v26 + 32LL))(v26, v28);
      v10 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x41Bu, 0LL);
      }
      else
      {
        v22 = v32;
        *((_DWORD *)this + 30) = v29;
        *((_DWORD *)this + 31) = v30;
        if ( v22 )
        {
          Group = CSyncLockGroup::GetGroup(v22);
          *((_QWORD *)this + 4189) = Group;
          *(_QWORD *)detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::reserve_region(
                       (const void **)Group + 2,
                       (__int64)(*((_QWORD *)Group + 3) - *((_QWORD *)Group + 2)) >> 3) = (char *)this + 160;
        }
        v24 = v31;
        *((_BYTE *)this + 33521) = BYTE1(v31) & 1;
        v25 = v24 & 1;
        v17 = CCommonRegistryData::m_fShowDirtyRegions == 0;
        *((_BYTE *)this + 33522) = (v24 & 8) != 0;
        if ( !v17 )
        {
          v25 = 0;
        }
        CTargetDirtyBase<8>::EnableTightDirtyRegion((__int64)this + 30816, v25);
        wil::com_ptr_t<IDXGIOutputDWM,wil::err_returncode_policy>::operator=(
          (CDxHandleBitmapRealization **)this + 24,
          &v26);
      }
    }
    goto LABEL_31;
  }
  v7 = (_DWORD *)((char *)this + 120);
  v8 = *((_QWORD *)this + 15);
  v27 = v8;
  memset_0(v28, 0, 0xC8uLL);
  if ( !v6 )
  {
    v26 = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v26);
    v12 = CDisplayManager::GetDXGIOutput(v11, *((_DWORD *)this + 8276), &v26);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(struct IDXGIOutputDWM *, _BYTE *))(*(_QWORD *)v26 + 32LL))(v26, v28);
      v10 = v12;
      if ( v12 >= 0 )
      {
        wil::com_ptr_t<IDXGIOutputDWM,wil::err_returncode_policy>::operator=(
          (CDxHandleBitmapRealization **)this + 24,
          &v26);
        if ( v32 )
        {
          v14 = CSyncLockGroup::GetGroup(v32);
          *((_QWORD *)this + 4189) = v14;
          *(_QWORD *)detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::reserve_region(
                       (const void **)v14 + 2,
                       (__int64)(*((_QWORD *)v14 + 3) - *((_QWORD *)v14 + 2)) >> 3) = (char *)this + 160;
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v26);
        goto LABEL_13;
      }
      v13 = 1002LL;
    }
    else
    {
      v13 = 1000LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\legacyrendertarget.cpp",
      (const char *)(unsigned int)v12);
LABEL_31:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v26);
    return v10;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, v28);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      993LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\legacyrendertarget.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
LABEL_13:
  v15 = v31;
  v16 = 0;
  *v7 = v29;
  *((_DWORD *)this + 31) = v30;
  *((_BYTE *)this + 33521) = HIBYTE(v15) & 1;
  *((_BYTE *)this + 33522) = (v15 & 8) != 0;
  v17 = CCommonRegistryData::m_fShowDirtyRegions == 0;
  *((_BYTE *)this + 30777) = (v15 & 0x1000) != 0;
  if ( v17 )
  {
    v16 = v15 & 1;
  }
  CTargetDirtyBase<8>::EnableTightDirtyRegion((__int64)this + 30816, v16);
  if ( (_DWORD)v8 != *v7 || HIDWORD(v27) != *((_DWORD *)this + 31) )
  {
    if ( *((_BYTE *)this + 30776) )
    {
      CMonitorTransform::UpdateSize(
        (CLegacyRenderTarget *)((char *)this + 30488),
        (const struct D2D_SIZE_U *)this + 15,
        v3);
      CMonitorTransform::UpdateBlackBars(
        (CLegacyRenderTarget *)((char *)this + 30488),
        (const struct D2D_SIZE_U *)this + 15);
    }
  }
  return 0LL;
}
