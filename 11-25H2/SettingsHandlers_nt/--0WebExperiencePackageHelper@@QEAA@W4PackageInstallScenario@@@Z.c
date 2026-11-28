/*
 * XREFs of ??0WebExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x1801AC74C
 * Callers:
 *     ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ @ 0x1801B0C40 (-AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ.c)
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ @ 0x1801B0D20 (-AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x1801C6930 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C9BD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WebExperiencePackageHelper::WebExperiencePackageHelper(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = L"9MSSGKG348SP";
  *(_QWORD *)(a1 + 24) = 12LL;
  *(_QWORD *)(a1 + 32) = L"MicrosoftWindows.Client.WebExperience_cw5n1h2txyewy";
  *(_QWORD *)(a1 + 40) = 51LL;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 7LL;
  *(_WORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 80) = 0x826144020CLL;
  *(_QWORD *)a1 = &WebExperiencePackageHelper::`vftable';
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl);
  return a1;
}
