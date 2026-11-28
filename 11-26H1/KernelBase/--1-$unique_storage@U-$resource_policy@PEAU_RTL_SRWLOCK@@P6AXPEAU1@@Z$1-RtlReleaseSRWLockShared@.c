/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800662B8
 * Callers:
 *     GetCurrentPackageApplicationContext @ 0x180064EF0 (GetCurrentPackageApplicationContext.c)
 *     _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x180065D4C (_lambda_357424f518318ef31004e033afaefdb2_--operator().c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 *     AddPackageNameAliasesByPackageFullName @ 0x18009EEC0 (AddPackageNameAliasesByPackageFullName.c)
 *     GetCurrentPackageContext @ 0x180119320 (GetCurrentPackageContext.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x18013B0A8 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x18013B258 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 *     AddPackageNameAliasesByPackageDependency @ 0x180154820 (AddPackageNameAliasesByPackageDependency.c)
 *     GetCurrentPackageInfo_PackageNameAliases @ 0x180154B00 (GetCurrentPackageInfo_PackageNameAliases.c)
 *     GetPackageGraphRevisionId @ 0x180154D30 (GetPackageGraphRevisionId.c)
 *     GetPackageNameAliasesByPackageFullName @ 0x180154D70 (GetPackageNameAliasesByPackageFullName.c)
 *     RefreshPackageInfo @ 0x180155040 (RefreshPackageInfo.c)
 *     GetCurrentPackageSecurityContext @ 0x180157700 (GetCurrentPackageSecurityContext.c)
 *     GetCurrentTargetPlatformContext @ 0x180157770 (GetCurrentTargetPlatformContext.c)
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017ED88 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(
        _RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    RtlReleaseSRWLockShared(v1);
}
