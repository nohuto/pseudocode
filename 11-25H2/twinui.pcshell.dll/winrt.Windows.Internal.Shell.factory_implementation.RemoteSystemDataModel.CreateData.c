/*
 * XREFs of ?CreateData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@3456@AEBU7RemoteSystemData@@@Z
 * Callers:
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 * Callees:
 *     ??0RemoteSystem@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBUhstring@5@AEBW4CloudPCState@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?IsValidTimeOut@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEBA_NAEBV?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Frontline@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::CreateData(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Frontline>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Frontline>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v6 = *(unsigned __int16 *)(a3 + 24);
  LODWORD(v12) = *(unsigned __int16 *)(a3 + 24);
  if ( !winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::IsValidTimeOut(v7, &v12, v8, v9) )
  {
    v6 = 2LL;
  }
  LODWORD(v12) = *(_DWORD *)(a3 + 8);
  v11 = operator new(64LL);
  v13 = 600000000 * v6;
  winrt::Windows::Internal::Shell::implementation::RemoteSystem::RemoteSystem((__int64)v11, a3, &v12, &v13);
  *v11 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystem>::`vftable';
  *a2 = v11 + 2;
  return a2;
}
