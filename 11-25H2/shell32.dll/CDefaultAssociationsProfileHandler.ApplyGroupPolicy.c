/*
 * XREFs of ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z
 *     ?ApplyGroupPolicyFromFile@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0d_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyGroupPolicy(
        CDefaultAssociationsProfileHandler *this,
        __int64 a2,
        __int64 a3)
{
  void **v3; // rax
  __int64 v4; // rcx
  int v5; // ebx
  CDefaultAssociationsProfileHandler *v6; // rcx
  int v7; // eax
  unsigned __int16 *v9; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start,
      a3,
      1u,
      &v10);
  }
  v9 = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v9);
  v5 = SHRegAllocData(
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\System",
         L"DefaultAssociationsConfiguration",
         2u,
         v3);
  if ( v5 < 0 )
  {
    if ( v5 == -2147024894 )
    {
      v5 = 0;
    }
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
    {
      v7 = CDefaultAssociationsProfileHandler::ApplyGroupPolicyFromFile(v6, v9);
    }
    else
    {
      v7 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(v6, v9, 1);
    }
    v5 = v7;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(
      v4,
      &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop,
      (unsigned int)v5);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v9);
  return (unsigned int)v5;
}
