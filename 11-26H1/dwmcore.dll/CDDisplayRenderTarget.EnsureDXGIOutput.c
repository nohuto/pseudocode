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
 *     ?GetDXGIOutput@CDisplayManager@@QEAAJIPEAPEAUIDXGIOutputDWM@@@Z
 *     ?GetGroup@CSyncLockGroup@@SAPEAV1@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEBVCRenderingTechniqueFragment@@_K0@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CDDisplayRenderTarget::EnsureDXGIOutput(
        CDDisplayRenderTarget *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char IsEnabled; // al
  __int64 v6; // r14
  int v7; // eax
  unsigned int v8; // edi
  CDisplayManager *v9; // rcx
  int DXGIOutput; // eax
  __int64 v11; // rdx
  bool v12; // al
  unsigned int v13; // ecx
  struct CSyncLockGroup *Group; // rax
  __int64 v15; // r8
  CDisplayManager *v17; // rcx
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  unsigned int v20; // ecx
  struct CSyncLockGroup *v21; // rax
  __int64 v22; // r8
  struct IDXGIOutputDWM *v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v24[108]; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+ACh] [rbp-54h]
  unsigned int v26; // [rsp+F4h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                a2,
                a3,
                a4);
  v6 = *((_QWORD *)this + 26);
  if ( IsEnabled )
  {
    memset_0(v24, 0, 0xC8uLL);
    if ( v6 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, v24);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1334LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\ddisplayrendertarget.cpp",
          (const char *)(unsigned int)v7);
        return v8;
      }
LABEL_11:
      v12 = (v25 & 0x1000) != 0;
      *((_BYTE *)this + 32745) = (v25 & 8) != 0;
      v13 = v26;
      *((_BYTE *)this + 30437) = v12;
      if ( !v13 )
      {
        if ( CCommonRegistryData::m_parallelModePolicy != 2 )
        {
          return 0LL;
        }
        v13 = -1;
      }
      Group = CSyncLockGroup::GetGroup(v13);
      *((_QWORD *)this + 4092) = Group;
      *(_QWORD *)detail::vector_facade<CRenderingTechniqueFragment const *,detail::buffer_impl<CRenderingTechniqueFragment const *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                   (__int64 *)Group + 2,
                   (__int64)(*((_QWORD *)Group + 3) - *((_QWORD *)Group + 2)) >> 3,
                   v15) = (char *)this + 160;
      return 0LL;
    }
    v23[0] = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)v23);
    DXGIOutput = CDisplayManager::GetDXGIOutput(v9, *((_DWORD *)this + 8089), v23);
    v8 = DXGIOutput;
    if ( DXGIOutput >= 0 )
    {
      DXGIOutput = (*(__int64 (__fastcall **)(struct IDXGIOutputDWM *, _BYTE *))(*(_QWORD *)v23[0] + 32LL))(v23[0], v24);
      v8 = DXGIOutput;
      if ( DXGIOutput >= 0 )
      {
        wil::com_ptr_t<IDXGIOutputDWM,wil::err_returncode_policy>::operator=((__int64 *)this + 26, (__int64 *)v23);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v23);
        goto LABEL_11;
      }
      v11 = 1343LL;
    }
    else
    {
      v11 = 1341LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\ddisplayrendertarget.cpp",
      (const char *)(unsigned int)DXGIOutput);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v23);
    return v8;
  }
  v8 = 0;
  if ( !v6 )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 26);
    v18 = CDisplayManager::GetDXGIOutput(v17, *((_DWORD *)this + 8089), (struct IDXGIOutputDWM **)this + 26);
    v8 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x55Fu, 0LL);
      return v8;
    }
    memset_0(v24, 0, 0xC8uLL);
    v19 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 26) + 32LL))(*((_QWORD *)this + 26), v24);
    v8 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x561u, 0LL);
      return v8;
    }
    v20 = v26;
    *((_BYTE *)this + 32745) = (v25 & 8) != 0;
    if ( !v20 )
    {
      if ( CCommonRegistryData::m_parallelModePolicy != 2 )
      {
        return v8;
      }
      v20 = -1;
    }
    v21 = CSyncLockGroup::GetGroup(v20);
    *((_QWORD *)this + 4092) = v21;
    *(_QWORD *)detail::vector_facade<CRenderingTechniqueFragment const *,detail::buffer_impl<CRenderingTechniqueFragment const *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                 (__int64 *)v21 + 2,
                 (__int64)(*((_QWORD *)v21 + 3) - *((_QWORD *)v21 + 2)) >> 3,
                 v22) = (char *)this + 160;
  }
  return v8;
}
