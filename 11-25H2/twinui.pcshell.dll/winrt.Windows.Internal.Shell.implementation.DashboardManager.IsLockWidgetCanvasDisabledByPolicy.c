/*
 * XREFs of ?IsLockWidgetCanvasDisabledByPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::IsLockWidgetCanvasDisabledByPolicy(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this)
{
  bool v1; // bl
  unsigned int v2; // r9d
  __m128i si128; // [rsp+30h] [rbp-18h] BYREF
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl);
  v1 = 0;
  LODWORD(v5) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Policies\\Microsoft\\Dsh",
              L"DisableWidgetsOnLockScreen",
              v2,
              (int *)&v5) >= 0 )
  {
    return (_DWORD)v5 == 0;
  }
  v5 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (int)PolicyManager_GetPolicy(
              (__int64)L"NewsAndInterests",
              (__int64)L"AllowNewsAndInterests",
              (__int64)&si128,
              (__int64)&v5) >= 0
    && *((_DWORD *)v5 + 1) )
  {
    v1 = *((_DWORD *)v5 + 4) != 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v5);
  return v1;
}
