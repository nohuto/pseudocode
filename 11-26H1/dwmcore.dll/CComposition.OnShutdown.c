/*
 * XREFs of ?OnShutdown@CComposition@@QEAAXXZ
 * Callers:
 *     ?MainCompositionThreadLoop@CConnection@@AEAAJXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@YAXPEAVDeviceInfo@CDeviceManager@@QEAV12@AEAV?$allocator@VDeviceInfo@CDeviceManager@@@0@@Z
 *     ?AcquireExclusive@CTreeLock@@QEAAXXZ
 *     ?clear@?$vector_facade@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?CloseChannel@CComposition@@IEAAJI@Z
 *     ?DestroyDelayDeleteResources@CComposition@@QEAAXXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VDataProviderManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VDataProviderRegistrarConnection@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseExclusive@CTreeLock@@QEAAXXZ
 *     ?ReleaseNotificationChannels@CComposition@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::OnShutdown(CComposition *this)
{
  CTreeLock *v1; // rbp
  __int64 v3; // rdx
  CResource *v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rbx

  v1 = (CComposition *)((char *)this + 5736);
  *((_BYTE *)this + 6506) = 1;
  CTreeLock::AcquireExclusive((RTL_SRWLOCK *)this + 717);
  detail::vector_facade<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>,8,1,detail::liberal_expansion_policy>>::clear(
    (__int64 *)this + 728,
    v3);
  CComposition::DestroyDelayDeleteResources(this);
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
  v7 = (__int64 *)*((_QWORD *)this + 816);
  if ( v7 != v6 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(v7, v6);
    *((_QWORD *)this + 817) = *((_QWORD *)this + 816);
  }
  wil::details::SetEvent(*((wil::details **)this + 805), v6);
  if ( qword_1803F9988 != (_QWORD)xmmword_1803F9990 )
  {
    std::_Destroy_range<std::allocator<CDeviceManager::DeviceInfo>>(
      (CD3DDevice **)qword_1803F9988,
      (CD3DDevice **)xmmword_1803F9990);
    *(_QWORD *)&xmmword_1803F9990 = qword_1803F9988;
  }
  CComposition::ReleaseNotificationChannels(this);
  while ( *((_DWORD *)this + 224) )
  {
    CComposition::CloseChannel(
      this,
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 109) + 8LL * (unsigned int)(*((_DWORD *)this + 224) - 1)) + 24LL));
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 803) + 64LL))(*((_QWORD *)this + 803));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 803) + 16LL))(*((_QWORD *)this + 803));
  *((_QWORD *)this + 803) = 0LL;
  v8 = *((_QWORD *)this + 804);
  Microsoft::WRL::ComPtr<DataProviderRegistrarConnection>::InternalRelease((Microsoft::Bamo::BaseBamoConnection **)(v8 + 24));
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)(v8 + 32));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(v8 + 16));
  Microsoft::WRL::ComPtr<DataProviderManager>::InternalRelease((volatile signed __int32 **)this + 804);
  CTreeLock::ReleaseExclusive(v1);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 716) + 24LL))(*((_QWORD *)this + 716), 5LL);
}
