/*
 * XREFs of ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ @ 0x1801498A0
 * Callers:
 *     ?IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801652C0 (-IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1 @ 0x180165920 (LockScreenWidgetPackageHelperBase--IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1.c)
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801660BC (-LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<bool>,bool>::Value(
        __int64 *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h]
  char v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v6 = 0;
  v4 = 0;
  v5 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 48LL))(v1, &v6);
  winrt::check_hresult(&v7, v2, (__int64)&v4);
  return v6;
}
