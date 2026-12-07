/*
 * XREFs of ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 * Callers:
 *     ?UpdateAPOEnableStatus@EffectPack@@QEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?FindCriticalAPO@EffectPack@@AEAAHPEAUIAudioSystemEffects2@@@Z
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EffectPack::InitializeCriticalAPOMetadata(EffectPack *this, __int64 a2, __int64 a3, __int64 a4)
{
  int StreamEffect; // r14d
  unsigned int v6; // edi
  __int64 *v7; // rax
  int SupportedProcessingModes; // eax
  unsigned int v9; // esi
  int i; // esi
  EffectPack *v11; // rcx
  unsigned int v12; // edi
  __int64 *v13; // rax
  int v14; // eax
  int j; // esi
  EffectPack *v16; // rcx
  unsigned int k; // edi
  EffectPack *v19; // rcx
  struct IAudioSystemEffects2 *v20; // [rsp+48h] [rbp-19h] BYREF
  __int64 v21; // [rsp+50h] [rbp-11h] BYREF
  __int64 v22; // [rsp+58h] [rbp-9h]
  struct _GUID v23; // [rsp+68h] [rbp+7h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v24[4]; // [rsp+78h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  StreamEffect = 0;
  v24[0] = eHostProcessConnector;
  v24[1] = eOffloadConnector;
  v24[2] = eKeywordDetectorConnector;
  *((_DWORD *)this + 377) = 1;
  v6 = 0;
LABEL_2:
  if ( v6 < 3 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v7 = (__int64 *)gsl::span<SystemEffectDescriptor,-1>::operator[]((unsigned __int64 *)this + 180, v6, a3, a4);
    SupportedProcessingModes = SystemEffectDescriptor::GetSupportedProcessingModes(v7, &v21, 1);
    v9 = SupportedProcessingModes;
    if ( SupportedProcessingModes < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        817LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)SupportedProcessingModes);
      goto LABEL_22;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= (int)v22 )
      {
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v21);
        ++v6;
        goto LABEL_2;
      }
      v20 = 0LL;
      v23 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v21, i);
      StreamEffect = EffectPack::GetStreamEffect(
                       (unsigned __int64)this,
                       &v23,
                       (_QWORD *)1,
                       (unsigned int)v24[v6],
                       0LL,
                       0LL,
                       &v20);
      if ( StreamEffect >= 0 && v20 && (unsigned int)EffectPack::FindCriticalAPO(v11, v20) )
      {
        break;
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
    }
    *((_DWORD *)this + 373) = 1;
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v21);
  }
  v12 = 0;
LABEL_13:
  if ( v12 < 3 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v13 = (__int64 *)gsl::span<SystemEffectDescriptor,-1>::operator[]((unsigned __int64 *)this + 182, v12, a3, a4);
    v14 = SystemEffectDescriptor::GetSupportedProcessingModes(v13, &v21, 1);
    v9 = v14;
    if ( v14 >= 0 )
    {
      for ( j = 0; ; ++j )
      {
        if ( j >= (int)v22 )
        {
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v21);
          ++v12;
          goto LABEL_13;
        }
        v20 = 0LL;
        v23 = *(struct _GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                 (__int64)&v21,
                                 j);
        StreamEffect = EffectPack::GetModeEffect(
                         (unsigned __int64)this,
                         &v23,
                         (_QWORD *)1,
                         (unsigned int)v24[v12],
                         0LL,
                         0LL,
                         &v20);
        if ( StreamEffect >= 0 && v20 && (unsigned int)EffectPack::FindCriticalAPO(v16, v20) )
        {
          break;
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
      }
      *((_DWORD *)this + 374) = 1;
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v21);
      goto LABEL_25;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      838LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v14);
LABEL_22:
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v21);
    return v9;
  }
LABEL_25:
  for ( k = 0; k < 3; ++k )
  {
    v20 = 0LL;
    StreamEffect = EffectPack::GetEndpointEffect(this, 1LL, (unsigned int)v24[k], 0LL, 0LL, &v20);
    if ( StreamEffect >= 0 && v20 && (unsigned int)EffectPack::FindCriticalAPO(v19, v20) )
    {
      *((_DWORD *)this + 375) = 1;
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
      break;
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
  }
  *((_QWORD *)this + 188) = 1LL;
  return (unsigned int)StreamEffect;
}
