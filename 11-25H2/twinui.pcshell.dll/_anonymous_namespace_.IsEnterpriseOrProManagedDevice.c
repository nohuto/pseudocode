/*
 * XREFs of _anonymous_namespace_::IsEnterpriseOrProManagedDevice
 * Callers:
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?GamingFullScreenEnabled@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AKPEAX@Z$1?NetApiBufferFree@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1?NetFreeAadJoinInformation@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61118533@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     _anonymous_namespace_::GetProductType
 *     _anonymous_namespace_::IsEnterpriseSKU
 */

// Hidden C++ exception states: #wind=1
bool anonymous_namespace_::IsEnterpriseOrProManagedDevice()
{
  int v0; // eax
  int v1; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int AadJoinInformation; // eax
  bool v8; // bl
  DWORD JoinInformation; // eax
  bool v10; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  __int64 BufferType; // [rsp+30h] [rbp+10h] BYREF
  LPWSTR NameBuffer; // [rsp+38h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl);
  if ( anonymous_namespace_::IsEnterpriseSKU() )
  {
    return 1;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl);
  v0 = anonymous_namespace_::GetProductType() - 121;
  if ( !v0 )
  {
    return 1;
  }
  v1 = v0 - 1;
  if ( !v1 || v1 == 42 )
  {
    return 1;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl);
  v3 = anonymous_namespace_::GetProductType() - 48;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 54;
      if ( v5 )
      {
        if ( (unsigned int)(v5 - 24) >= 2 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl);
          if ( (unsigned int)anonymous_namespace_::GetProductType() - 161 > 1 )
          {
            return 0;
          }
        }
      }
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl);
  BufferType = 0LL;
  AadJoinInformation = NetGetAadJoinInformation(0LL, (__int64)&BufferType);
  if ( AadJoinInformation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      105LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      (const char *)(unsigned int)AadJoinInformation);
  }
  v8 = BufferType != 0;
  wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void NetFreeAadJoinInformation(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void NetFreeAadJoinInformation(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>(&BufferType);
  if ( v8 )
  {
    return 1;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl);
  LODWORD(BufferType) = 0;
  NameBuffer = 0LL;
  JoinInformation = NetGetJoinInformation(0LL, &NameBuffer, (PNETSETUP_JOIN_STATUS)&BufferType);
  if ( JoinInformation )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      95LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      (const char *)JoinInformation);
  }
  v10 = (_DWORD)BufferType == 3;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned long (*)(void *),&unsigned long NetApiBufferFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned long (*)(void *),&unsigned long NetApiBufferFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&NameBuffer);
  if ( v10 )
  {
    return 1;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl);
  LODWORD(BufferType) = 0;
  IsDeviceRegisteredWithManagement((__int64)&BufferType, 0LL, 0LL);
  return (_DWORD)BufferType != 0;
}
