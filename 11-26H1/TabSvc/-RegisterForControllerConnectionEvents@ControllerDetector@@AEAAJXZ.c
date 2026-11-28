/*
 * XREFs of ?RegisterForControllerConnectionEvents@ControllerDetector@@AEAAJXZ @ 0x180035EE0
 * Callers:
 *     ?StartMonitoring@ControllerDetector@@QEAAJPEAX@Z @ 0x180036064 (-StartMonitoring@ControllerDetector@@QEAAJPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024024 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NXZ @ 0x1800358F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@detail.c)
 *     ?RegisterForInterfaceConnectionEvents@ControllerDetector@@AEAAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHCMNOTIFICATION__@@P6AKPEAU1@@Z$1?CM_Unregister_Notification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180035F98 (-RegisterForInterfaceConnectionEvents@ControllerDetector@@AEAAJAEBU_GUID@@AEAV-$unique_any_t@V-$.c)
 */

__int64 __fastcall ControllerDetector::RegisterForControllerConnectionEvents(ControllerDetector *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  GUID HidGuid; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = ControllerDetector::RegisterForInterfaceConnectionEvents(this, &InterfaceClassGuid, (char *)this + 8);
  if ( v2 < 0 )
  {
    v3 = 238LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\tpcquery\\controllerdetector.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
  {
    HidGuid = 0LL;
    HidD_GetHidGuid(&HidGuid);
    v2 = ControllerDetector::RegisterForInterfaceConnectionEvents(this, &HidGuid, (char *)this + 16);
    if ( v2 < 0 )
    {
      v3 = 245LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
