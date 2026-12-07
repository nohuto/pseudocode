/*
 * XREFs of ?UseSupportedConnectorMode@@YAJPEAUEndpointCharacteristicsDescriptor@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@HAEA_N@Z
 * Callers:
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AreResourcesAvailableForStream@@YAHPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@KH@Z
 *     ?GetAvailableConnectorCount@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAI@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?IsConnectorModeSupported@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@U_GUID@@@Z
 *     ?IsConnectorModeSupportedForSWAPOFallback@EffectPack@@QEAA_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     ?IsSWAPOFallbackSupported@EffectPack@@QEAA_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISaDeviceProxy_________lambda_cfabe4c61bc15f8a85c19fe8f19b6830___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UseSupportedConnectorMode(
        CEndpointCharacteristics **a1,
        unsigned int a2,
        unsigned int a3,
        struct _GUID *a4,
        int a5,
        bool *a6)
{
  __int64 v10; // r8
  __int64 v11; // r9
  RTL_SRWLOCK *v12; // rcx
  int EndpointStore; // eax
  unsigned int v14; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  struct CEndpointStore *v17; // rbx
  int v18; // eax
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v19; // edx
  int AvailableConnectorCount; // eax
  unsigned int v21; // eax
  char v23; // [rsp+30h] [rbp-79h] BYREF
  char v24; // [rsp+31h] [rbp-78h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-75h] BYREF
  __int128 v26; // [rsp+38h] [rbp-71h] BYREF
  __int64 v27; // [rsp+48h] [rbp-61h]
  struct CEndpointStore *v28[2]; // [rsp+50h] [rbp-59h] BYREF
  struct _GUID v29; // [rsp+60h] [rbp-49h] BYREF
  char *v30; // [rsp+70h] [rbp-39h]
  struct _GUID v31; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v32[96]; // [rsp+90h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v31 = *a4;
  if ( (unsigned int)EffectPack::IsConnectorModeSupported(a1[1], a3, 0LL, &v31) )
  {
    *a6 = 1;
    if ( a5 && EffectPack::IsSWAPOFallbackSupported(a1[1], a3, v10, v11) )
    {
      v28[0] = 0LL;
      EndpointStore = CEndpointStoreCache::GetEndpointStore(v12, *((const unsigned __int16 **)*a1 + 6), v28);
      v14 = EndpointStore;
      if ( EndpointStore < 0 )
      {
        v15 = (unsigned int)EndpointStore;
        v16 = 723LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)v15);
LABEL_26:
        wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)v28);
        return v14;
      }
      v23 = 0;
      v24 = 0;
      v17 = v28[0];
      (*(void (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)v28[0] + 13) + 128LL))(
        *((_QWORD *)v28[0] + 13),
        &v31);
      v26 = 0LL;
      v27 = 0LL;
      v18 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)v17 + 13) + 96LL))(
              *((_QWORD *)v17 + 13),
              &v26);
      v14 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          732LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v18);
        if ( (_QWORD)v26 )
        {
          std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
            (__int64 *)v26,
            *((__int64 **)&v26 + 1));
          std::_Deallocate<16>((void *)v26, (struct std::nothrow_t *)((v27 - v26) & 0xFFFFFFFFFFFFFFF8uLL));
          v26 = 0LL;
          v27 = 0LL;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v31);
        goto LABEL_26;
      }
      *(_QWORD *)&v29.Data1 = &v23;
      *(_QWORD *)v29.Data4 = a4;
      v30 = &v24;
      std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISaDeviceProxy_________lambda_cfabe4c61bc15f8a85c19fe8f19b6830___(
        (__int64)v32,
        (_QWORD *)v26,
        *((_QWORD **)&v26 + 1),
        (__int64)&v29);
      if ( (_QWORD)v26 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v26,
          *((__int64 **)&v26 + 1));
        std::_Deallocate<16>((void *)v26, (struct std::nothrow_t *)((v27 - v26) & 0xFFFFFFFFFFFFFFF8uLL));
        v26 = 0LL;
        v27 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v31);
      if ( !v24 )
      {
        v25 = 0;
        AvailableConnectorCount = CEndpointCharacteristics::GetAvailableConnectorCount(*a1, v19, &v25);
        v14 = AvailableConnectorCount;
        if ( AvailableConnectorCount < 0 )
        {
          v15 = (unsigned int)AvailableConnectorCount;
          v16 = 745LL;
          goto LABEL_25;
        }
        v29 = *a4;
        if ( EffectPack::IsConnectorModeSupportedForSWAPOFallback(a1[1], a3, &v29) )
        {
          v21 = v25;
          if ( v23 )
          {
            v21 = ++v25;
          }
          if ( v21 <= 1
            || (v29 = *a4,
                !(unsigned int)AreResourcesAvailableForStream(
                                 (struct EndpointCharacteristicsDescriptor *)a1,
                                 &v29,
                                 a3,
                                 a2,
                                 0)) )
          {
            *a6 = 0;
          }
        }
        else if ( !v23 && v25 <= 1 )
        {
          v14 = -2004287478;
          v15 = 2290679818LL;
          v16 = 771LL;
          goto LABEL_25;
        }
      }
      wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)v28);
    }
  }
  else
  {
    *a6 = 0;
  }
  return 0LL;
}
