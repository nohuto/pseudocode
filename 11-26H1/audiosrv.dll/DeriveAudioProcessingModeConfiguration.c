/*
 * XREFs of ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_J_NPEAUIStreamGroupProxy@@PEAPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 *     ?GetDefaultPrimaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUSaDeviceParams@@@Z
 *     ?ReloadApos@AudioEffectsWatcher@@AEAAJXZ
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetDevicePeriod
 *     AudioServerGetMixFormat
 *     AudioServerGetSharedModeEnginePeriod
 *     AudioServerIsFormatSupported
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AllowRawStreamCreation@EffectPack@@QEAA_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetDefaultConnectorProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?GetExclusiveModeProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?GetInternalModePriorityList@@YAPEBUModeList@@W4SYSTEM_AUDIO_STREAM_TYPE@@KPEAVCEndpointCharacteristics@@H@Z
 *     ?IsAPOModeSupported@EffectPack@@QEAAHW4FXEnablementConsideration@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?IsConnectorModeSupported@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@U_GUID@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?UseSupportedConnectorMode@@YAJPEAUEndpointCharacteristicsDescriptor@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@HAEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall DeriveAudioProcessingModeConfiguration(
        unsigned int a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a7,
        __int64 a8,
        int a9,
        int a10,
        __int64 a11,
        struct _GUID *a12,
        struct _GUID *a13,
        struct _GUID *a14,
        struct _GUID *a15,
        GUID *a16)
{
  __int64 v18; // r12
  _OWORD *p_Data1; // r13
  GUID v20; // xmm9
  int v21; // eax
  unsigned int v22; // ebx
  struct _GUID v24; // xmm6
  struct _GUID v25; // xmm7
  struct _GUID v26; // xmm8
  EffectPack *v27; // rcx
  void *v28; // rdi
  int v29; // esi
  _UNKNOWN **v30; // rdx
  __int64 InternalModePriorityList; // rax
  unsigned int i; // r15d
  int v33; // eax
  unsigned int v34; // r14d
  __int64 (__fastcall *v35)(__int64, void **); // rbx
  int v36; // eax
  unsigned int v37; // ebx
  bool v38; // [rsp+30h] [rbp-F8h] BYREF
  void *v39; // [rsp+38h] [rbp-F0h] BYREF
  struct _GUID v40; // [rsp+40h] [rbp-E8h] BYREF
  struct _GUID v41; // [rsp+50h] [rbp-D8h] BYREF
  struct _GUID v42; // [rsp+60h] [rbp-C8h] BYREF
  struct _GUID *v43; // [rsp+70h] [rbp-B8h]
  struct _GUID *v44; // [rsp+78h] [rbp-B0h]
  struct _GUID *v45; // [rsp+80h] [rbp-A8h]
  struct _GUID *v46; // [rsp+88h] [rbp-A0h]
  struct _GUID v47; // [rsp+90h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v18 = a1;
  v43 = a12;
  v44 = a13;
  v45 = a14;
  v46 = a15;
  p_Data1 = &a16->Data1;
  v39 = a16;
  v20 = GUID_00000000_0000_0000_0000_000000000000;
  v40 = GUID_00000000_0000_0000_0000_000000000000;
  v41 = GUID_00000000_0000_0000_0000_000000000000;
  v42 = GUID_00000000_0000_0000_0000_000000000000;
  if ( a6 == 1 )
  {
    EffectPack::GetExclusiveModeProcessingModeConfiguration(
      *(_RTL_CRITICAL_SECTION **)(a4 + 8),
      (_RTL_CRITICAL_SECTION *)(unsigned int)a7,
      &v40,
      &v41,
      &v42);
    v39 = 0LL;
    if ( (int)CEndpointCharacteristics::TryGetCustomResourceManagerService(
                *(CEndpointCharacteristics **)a4,
                &GUID_475d74a7_6824_4b91_89be_33d893b255ed,
                &v39) < 0
      || !v39
      || (v47 = 0LL,
          v21 = (*(__int64 (__fastcall **)(void *, __int64, __int64, struct _GUID *))(*(_QWORD *)v39 + 120LL))(
                  v39,
                  a4,
                  a11,
                  &v47),
          v22 = v21,
          v21 == -2147467263) )
    {
      v24 = v40;
    }
    else
    {
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          857LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v21);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v39);
        return v22;
      }
      v24 = v47;
    }
    v25 = v41;
    v20 = v41;
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v39);
    v26 = v42;
  }
  else if ( a5 - 2 <= 1 )
  {
    if ( a8 )
    {
      v39 = 0LL;
      v35 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)a8 + 64LL);
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v39);
      v36 = v35(a8, &v39);
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          870LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v36);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v39);
        return v37;
      }
      v26 = *(struct _GUID *)(*(__int64 (__fastcall **)(void *, struct _GUID *))(*(_QWORD *)v39 + 136LL))(v39, &v47);
      v25 = v26;
      v24 = v26;
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v39);
    }
    else
    {
      EffectPack::GetDefaultConnectorProcessingModeConfiguration(
        *(_RTL_CRITICAL_SECTION **)(a4 + 8),
        eHostProcessConnector,
        &v40,
        &v41,
        &v42);
      v26 = v42;
      v25 = v41;
      v24 = v40;
    }
    v20 = v25;
  }
  else
  {
    v27 = *(EffectPack **)(a4 + 8);
    if ( a2 )
    {
      if ( !EffectPack::AllowRawStreamCreation(v27, a7) )
      {
        return 2290679847LL;
      }
      v24 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
      v25 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
      v26 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
      v20 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    }
    else
    {
      EffectPack::GetDefaultConnectorProcessingModeConfiguration((_RTL_CRITICAL_SECTION *)v27, a7, &v40, &v41, &v42);
      v28 = 0LL;
      if ( a5 <= 1 && (unsigned int)v18 < 0x18 )
      {
        v29 = 0;
        v30 = &off_18018BF00;
        if ( a5 )
        {
          v30 = &off_18018C130;
        }
        v28 = v30[v18];
        if ( *(_DWORD *)v28 )
        {
          v20 = *(GUID *)*((_QWORD *)v28 + 1);
        }
      }
      else
      {
        v29 = -2147024809;
      }
      InternalModePriorityList = GetInternalModePriorityList(a5, v18, *(struct IPropertyStore ***)a4, a3);
      if ( InternalModePriorityList )
      {
        v28 = (void *)InternalModePriorityList;
      }
      else if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          951LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v29);
        return (unsigned int)v29;
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= *(_DWORD *)v28 )
        {
          v24 = v40;
          v25 = v41;
          v26 = v42;
          goto LABEL_36;
        }
        v38 = 0;
        v47 = *(struct _GUID *)(*((_QWORD *)v28 + 1) + 16LL * i);
        v33 = UseSupportedConnectorMode((CEndpointCharacteristics **)a4, v18, a7, &v47, a10, &v38);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            963LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)v33);
          return v34;
        }
        if ( v38 )
        {
          break;
        }
        v47 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
        if ( (unsigned int)EffectPack::IsConnectorModeSupported(*(_QWORD **)(a4 + 8), (unsigned int)a7, 0LL, &v47) )
        {
          v47 = *(struct _GUID *)(*((_QWORD *)v28 + 1) + 16LL * i);
          if ( (unsigned int)EffectPack::IsAPOModeSupported(
                               *(_QWORD **)(a4 + 8),
                               0LL,
                               (__m128i *)&v47,
                               (unsigned int)a7) )
          {
            v24 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
            v25 = *(struct _GUID *)(*((_QWORD *)v28 + 1) + 16LL * i);
            v26 = v25;
            goto LABEL_36;
          }
        }
      }
      v24 = *(struct _GUID *)(*((_QWORD *)v28 + 1) + 16LL * i);
      if ( a9
        || (v47 = *(struct _GUID *)(*((_QWORD *)v28 + 1) + 16LL * i),
            (unsigned int)EffectPack::IsAPOModeSupported(*(_QWORD **)(a4 + 8), 0LL, (__m128i *)&v47, (unsigned int)a7)) )
      {
        v25 = v24;
      }
      else
      {
        v25 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
      }
      v26 = v24;
LABEL_36:
      p_Data1 = v39;
    }
  }
  if ( v43 )
  {
    *v43 = v24;
  }
  if ( v44 )
  {
    *v44 = v25;
  }
  if ( v45 )
  {
    *v45 = v26;
  }
  if ( v46 )
  {
    *v46 = v26;
  }
  if ( p_Data1 )
  {
    *p_Data1 = v20;
  }
  return 0LL;
}
