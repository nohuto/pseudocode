/*
 * XREFs of ?OnShutdown@CComposition@@QEAAXXZ
 * Callers:
 *     ?MainCompositionThreadLoop@CConnection@@AEAAJXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@YAXPEAVDeviceInfo@CDeviceManager@@QEAV12@AEAV?$allocator@VDeviceInfo@CDeviceManager@@@0@@Z
 *     ?AcquireExclusive@CTreeLock@@QEAAXXZ
 *     ?clear@?$vector_facade@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?CloseChannel@CComposition@@IEAAJI@Z
 *     ?DestroyDelayDeleteResources@CComposition@@QEAAXXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VDataProviderManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VDataProviderRegistrarConnection@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseExclusive@CTreeLock@@QEAAXXZ
 *     ?ReleaseNotificationChannels@CComposition@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::OnShutdown(CComposition *this)
{
  CTreeLock *v1; // rbp
  __int64 v3; // rdx
  CResource *v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  __int64 v8; // rbx

  v1 = (CComposition *)((char *)this + 5744);
  *((_BYTE *)this + 6514) = 1;
  CTreeLock::AcquireExclusive((RTL_SRWLOCK *)this + 718);
  detail::vector_facade<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>,8,1,detail::liberal_expansion_policy>>::clear(
    (__int64 *)this + 729,
    v3);
  CComposition::DestroyDelayDeleteResources((_RTL_CRITICAL_SECTION *)this);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cpHalfBlurNineGrid);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cp1xBlurNineGrid);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurNineGrid);
  v4 = CProjectedShadow::s_cp2xBlurSurface;
  CProjectedShadow::s_cp2xBlurSurface = 0LL;
  if ( v4 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v4);
  }
  v5 = CCommonRenderingEffectFactory::s_cpSolidColorEffect;
  CCommonRenderingEffectFactory::s_cpSolidColorEffect = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = (__int64 *)*((_QWORD *)this + 817);
  v7 = (__int64 *)*((_QWORD *)this + 818);
  if ( v6 != v7 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
      v6,
      v7);
    *((_QWORD *)this + 818) = *((_QWORD *)this + 817);
  }
  _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBAXXZ((HANDLE *)this + 806);
  if ( qword_18044DFC8 != (_QWORD)xmmword_18044DFD0 )
  {
    std::_Destroy_range<std::allocator<CDeviceManager::DeviceInfo>>(
      (CD3DDevice **)qword_18044DFC8,
      (CD3DDevice **)xmmword_18044DFD0);
    *(_QWORD *)&xmmword_18044DFD0 = qword_18044DFC8;
  }
  CComposition::ReleaseNotificationChannels(this);
  while ( *((_DWORD *)this + 226) )
  {
    CComposition::CloseChannel(
      this,
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 110) + 8LL * (unsigned int)(*((_DWORD *)this + 226) - 1)) + 24LL));
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 804) + 64LL))(*((_QWORD *)this + 804));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 804) + 16LL))(*((_QWORD *)this + 804));
  *((_QWORD *)this + 804) = 0LL;
  v8 = *((_QWORD *)this + 805);
  Microsoft::WRL::ComPtr<DataProviderRegistrarConnection>::InternalRelease((Microsoft::Bamo::BaseBamoConnection **)(v8 + 24));
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)(v8 + 32));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(v8 + 16));
  Microsoft::WRL::ComPtr<DataProviderManager>::InternalRelease((CDxHandleBitmapRealization **)this + 805);
  CTreeLock::ReleaseExclusive(v1);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 717) + 24LL))(*((_QWORD *)this + 717), 5LL);
}
