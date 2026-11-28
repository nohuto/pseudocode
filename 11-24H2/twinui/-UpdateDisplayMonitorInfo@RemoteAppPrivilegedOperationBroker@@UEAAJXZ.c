/*
 * XREFs of ?UpdateDisplayMonitorInfo@RemoteAppPrivilegedOperationBroker@@UEAAJXZ @ 0x1802CF250
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NXZ @ 0x1802CEF40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@detai.c)
 *     ?UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ @ 0x1802D0194 (-UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ.c)
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::UpdateDisplayMonitorInfo(
        RemoteAppPrivilegedOperationBroker *this)
{
  const char *v2; // r9
  DisplayMonitorInfoSyncComponent *v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl) )
    {
      v3 = (DisplayMonitorInfoSyncComponent *)*((_QWORD *)this + 5);
      if ( !v3 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3A,
          (int)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
          (const char *)0x8000FFFFLL,
          v5);
      DisplayMonitorInfoSyncComponent::UpdateDisplayMonitorInfo(v3);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x40,
                           (int)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
                           v2);
  }
  return result;
}
