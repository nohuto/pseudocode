/*
 * XREFs of ?CreateSecondaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     ?CreateSaDeviceOnMicrophoneEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateSaDeviceOnRenderEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ?GetDefaultSecondaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAPEAUSaDeviceParams@@@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetSaDeviceWrapper@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEBU_GUID@@5PEAPEAUISaDeviceProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBtAudioResourceManagerBase::CreateSecondaryProfileRenderSaDeviceWithDefaultParameters(
        const unsigned __int16 **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int EndpointCharacteristicsDescriptor; // eax
  int DefaultSecondaryProfileRenderSaDeviceParams; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int SaDeviceWrapper; // eax
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h]
  SaDeviceParams **v16; // [rsp+68h] [rbp-18h] BYREF
  struct SaDeviceParams *v17; // [rsp+70h] [rbp-10h] BYREF
  char v18; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  SaDeviceParams *v20; // [rsp+A0h] [rbp+20h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        this[7],
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)&v14);
  DefaultSecondaryProfileRenderSaDeviceParams = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor >= 0 )
  {
    v20 = 0LL;
    v16 = &v20;
    v17 = 0LL;
    v18 = 1;
    DefaultSecondaryProfileRenderSaDeviceParams = CBtAudioResourceManagerBase::GetDefaultSecondaryProfileRenderSaDeviceParams(
                                                    (CBtAudioResourceManagerBase *)this,
                                                    (struct EndpointCharacteristicsDescriptor *)&v14,
                                                    &v17);
    wil::details::out_param_t<std::unique_ptr<SaDeviceParams>>::~out_param_t<std::unique_ptr<SaDeviceParams>>((__int64)&v16);
    if ( DefaultSecondaryProfileRenderSaDeviceParams >= 0 )
    {
      SaDeviceWrapper = CBtAudioResourceManagerBase::GetSaDeviceWrapper(
                          (__int64)this,
                          &v14,
                          (__int64)v20,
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
        std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>(&v20);
        DefaultSecondaryProfileRenderSaDeviceParams = 0;
        goto LABEL_9;
      }
      v10 = (unsigned int)SaDeviceWrapper;
      v11 = 519LL;
    }
    else
    {
      v10 = (unsigned int)DefaultSecondaryProfileRenderSaDeviceParams;
      v11 = 517LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)v10);
    std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>(&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      514LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
  }
LABEL_9:
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v14);
  return (unsigned int)DefaultSecondaryProfileRenderSaDeviceParams;
}
