/*
 * XREFs of ?RegisterForControllerConnectionEvents@ControllerDetector@@AEAAJXZ
 * Callers:
 *     ?StartMonitoring@ControllerDetector@@QEAAJPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NXZ
 *     ?RegisterForInterfaceConnectionEvents@ControllerDetector@@AEAAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHCMNOTIFICATION__@@P6AKPEAU1@@Z$1?CM_Unregister_Notification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall ControllerDetector::RegisterForControllerConnectionEvents(ControllerDetector *this)
{
  signed int v2; // ebx
  __int64 v3; // rdx
  GUID HidGuid; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = ControllerDetector::RegisterForInterfaceConnectionEvents(
         (__int64)this,
         (__int128 *)&InterfaceClassGuid,
         (__int64 *)this + 1);
  if ( v2 < 0 )
  {
    v3 = 238LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\tpcquery\\controllerdetector.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
  {
    HidGuid = 0LL;
    HidD_GetHidGuid(&HidGuid);
    v2 = ControllerDetector::RegisterForInterfaceConnectionEvents(
           (__int64)this,
           (__int128 *)&HidGuid,
           (__int64 *)this + 2);
    if ( v2 < 0 )
    {
      v3 = 245LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
