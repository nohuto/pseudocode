/*
 * XREFs of ?CreateSecondaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     ?CreateSaDeviceOnMicrophoneEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateSaDeviceOnRenderEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification@@@details@wil@@QEAA_NXZ
 *     ?GetDefaultSecondaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAPEAUSaDeviceParams@@@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetSaDeviceWrapper@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEBU_GUID@@5PEAPEAUISaDeviceProxy@@@Z
 *     ?NotifyStreamChange@CBtAudioResourceManagerBase@@IEAAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBtAudioResourceManagerBase::CreateSecondaryProfileRenderSaDeviceWithDefaultParameters(
        const unsigned __int16 **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int EndpointCharacteristicsDescriptor; // eax
  int DefaultSecondaryProfileRenderSaDeviceParams; // ebx
  int SaDeviceWrapper; // eax
  const unsigned __int16 **v12; // [rsp+50h] [rbp-30h] BYREF
  struct SaDeviceParams *v13; // [rsp+58h] [rbp-28h] BYREF
  char v14; // [rsp+60h] [rbp-20h]
  __int128 v15; // [rsp+68h] [rbp-18h] BYREF
  __int64 v16; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  SaDeviceParams *v18; // [rsp+A0h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        this[7],
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)&v15);
  DefaultSecondaryProfileRenderSaDeviceParams = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor >= 0 )
  {
    v18 = 0LL;
    v12 = (const unsigned __int16 **)&v18;
    v13 = 0LL;
    v14 = 1;
    DefaultSecondaryProfileRenderSaDeviceParams = CBtAudioResourceManagerBase::GetDefaultSecondaryProfileRenderSaDeviceParams(
                                                    (CBtAudioResourceManagerBase *)this,
                                                    (struct EndpointCharacteristicsDescriptor *)&v15,
                                                    &v13);
    wil::details::out_param_t<std::unique_ptr<SaDeviceParams>>::~out_param_t<std::unique_ptr<SaDeviceParams>>((__int64)&v12);
    if ( DefaultSecondaryProfileRenderSaDeviceParams >= 0 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::GetImpl'::`2'::impl) )
      {
        CBtAudioResourceManagerBase::NotifyStreamChange((RTL_SRWLOCK *)this, 1);
      }
      v12 = this;
      LOBYTE(v13) = 1;
      SaDeviceWrapper = CBtAudioResourceManagerBase::GetSaDeviceWrapper(
                          (__int64)this,
                          &v15,
                          (__int64)v18,
                          0,
                          0,
                          a2,
                          a3,
                          0LL,
                          0LL,
                          a4);
      DefaultSecondaryProfileRenderSaDeviceParams = SaDeviceWrapper;
      if ( SaDeviceWrapper >= 0 )
      {
        std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>(&v18);
        DefaultSecondaryProfileRenderSaDeviceParams = 0;
        goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        542LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)SaDeviceWrapper);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::GetImpl'::`2'::impl) )
      {
        CBtAudioResourceManagerBase::NotifyStreamChange((RTL_SRWLOCK *)this, 0);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        526LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)DefaultSecondaryProfileRenderSaDeviceParams);
    }
    std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>(&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      523LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
  }
LABEL_13:
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v15);
  return (unsigned int)DefaultSecondaryProfileRenderSaDeviceParams;
}
