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
 *     ?reserve_region@?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEBVCRenderingTechniqueFragment@@_K0@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateSize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CLegacyRenderTarget::EnsureDXGIOutput(CLegacyRenderTarget *this, __int64 a2, __int64 a3, __int64 a4)
{
  double v4; // xmm2_8
  char IsEnabled; // al
  __int64 v7; // rsi
  _DWORD *v8; // r14
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // esi
  CDisplayManager *v13; // rcx
  int DXGIOutput; // eax
  __int64 v15; // rdx
  unsigned int v16; // ecx
  struct CSyncLockGroup *Group; // rax
  __int64 v18; // r8
  __int16 v19; // cx
  char v20; // dl
  bool v21; // zf
  unsigned __int32 v22; // ebx
  CDisplayManager *v23; // rcx
  signed __int32 v24; // eax
  signed __int32 v25; // eax
  unsigned int v26; // ecx
  struct CSyncLockGroup *v27; // rax
  __int64 v28; // r8
  char v29; // cl
  char v30; // dl
  struct IDXGIOutputDWM *v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+38h] [rbp-C8h]
  _BYTE v33[28]; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+5Ch] [rbp-A4h]
  int v35; // [rsp+60h] [rbp-A0h]
  int v36; // [rsp+ACh] [rbp-54h]
  unsigned int v37; // [rsp+F4h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                a2,
                a3,
                a4);
  v7 = *((_QWORD *)this + 24);
  if ( IsEnabled )
  {
    v8 = (_DWORD *)((char *)this + 120);
    v9 = *((_QWORD *)this + 15);
    v32 = v9;
    memset_0(v33, 0, 0xC8uLL);
    if ( v7 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, v33);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          980LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\legacyrendertarget.cpp",
          (const char *)(unsigned int)v10);
        return v11;
      }
      goto LABEL_12;
    }
    v31 = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v31);
    DXGIOutput = CDisplayManager::GetDXGIOutput(v13, *((_DWORD *)this + 8078), &v31);
    v11 = DXGIOutput;
    if ( DXGIOutput >= 0 )
    {
      DXGIOutput = (*(__int64 (__fastcall **)(struct IDXGIOutputDWM *, _BYTE *))(*(_QWORD *)v31 + 32LL))(v31, v33);
      v11 = DXGIOutput;
      if ( DXGIOutput >= 0 )
      {
        wil::com_ptr_t<IDXGIOutputDWM,wil::err_returncode_policy>::operator=((__int64 *)this + 24, (__int64 *)&v31);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v31);
LABEL_12:
        v16 = v37;
        *v8 = v34;
        *((_DWORD *)this + 31) = v35;
        if ( v16 )
        {
          Group = CSyncLockGroup::GetGroup(v16);
          *((_QWORD *)this + 4090) = Group;
          *(_QWORD *)detail::vector_facade<CRenderingTechniqueFragment const *,detail::buffer_impl<CRenderingTechniqueFragment const *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                       (__int64 *)Group + 2,
                       (__int64)(*((_QWORD *)Group + 3) - *((_QWORD *)Group + 2)) >> 3,
                       v18) = ((unsigned __int64)this + 160) & -(__int64)(this != 0LL);
        }
        v19 = v36;
        v20 = 0;
        *((_BYTE *)this + 32729) = BYTE1(v36) & 1;
        *((_BYTE *)this + 32730) = (v19 & 8) != 0;
        v21 = CCommonRegistryData::m_fShowDirtyRegions == 0;
        *((_BYTE *)this + 30421) = (v19 & 0x1000) != 0;
        if ( v21 )
        {
          v20 = v19 & 1;
        }
        CTargetDirtyBase<8>::EnableTightDirtyRegion((__int64)this + 30440, v20);
        if ( (_DWORD)v9 != *v8 || HIDWORD(v32) != *((_DWORD *)this + 31) )
        {
          if ( *((_BYTE *)this + 30420) )
          {
            CMonitorTransform::UpdateSize(
              (CLegacyRenderTarget *)((char *)this + 30040),
              (const struct D2D_SIZE_U *)this + 15,
              v4);
          }
        }
        return 0LL;
      }
      v15 = 989LL;
    }
    else
    {
      v15 = 987LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\legacyrendertarget.cpp",
      (const char *)(unsigned int)DXGIOutput);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v31);
    return v11;
  }
  if ( v7 )
  {
    return 0;
  }
  else
  {
    v31 = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v31);
    v24 = CDisplayManager::GetDXGIOutput(v23, *((_DWORD *)this + 8078), &v31);
    v22 = v24;
    if ( v24 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x40Au, 0LL);
    }
    else
    {
      memset_0(v33, 0, 0xC8uLL);
      v25 = (*(__int64 (__fastcall **)(struct IDXGIOutputDWM *, _BYTE *))(*(_QWORD *)v31 + 32LL))(v31, v33);
      v22 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x40Du, 0LL);
      }
      else
      {
        v26 = v37;
        *((_DWORD *)this + 30) = v34;
        *((_DWORD *)this + 31) = v35;
        if ( v26 )
        {
          v27 = CSyncLockGroup::GetGroup(v26);
          *((_QWORD *)this + 4090) = v27;
          *(_QWORD *)detail::vector_facade<CRenderingTechniqueFragment const *,detail::buffer_impl<CRenderingTechniqueFragment const *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                       (__int64 *)v27 + 2,
                       (__int64)(*((_QWORD *)v27 + 3) - *((_QWORD *)v27 + 2)) >> 3,
                       v28) = (char *)this + 160;
        }
        v29 = v36;
        *((_BYTE *)this + 32729) = BYTE1(v36) & 1;
        v30 = v29 & 1;
        v21 = CCommonRegistryData::m_fShowDirtyRegions == 0;
        *((_BYTE *)this + 32730) = (v29 & 8) != 0;
        if ( !v21 )
        {
          v30 = 0;
        }
        CTargetDirtyBase<8>::EnableTightDirtyRegion((__int64)this + 30440, v30);
        wil::com_ptr_t<IDXGIOutputDWM,wil::err_returncode_policy>::operator=((__int64 *)this + 24, (__int64 *)&v31);
      }
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v31);
  }
  return v22;
}
