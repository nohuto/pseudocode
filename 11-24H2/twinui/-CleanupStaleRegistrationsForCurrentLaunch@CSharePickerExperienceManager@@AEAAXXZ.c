/*
 * XREFs of ?CleanupStaleRegistrationsForCurrentLaunch@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801FA2CC
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1802000C8 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004EE78 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1802007E4 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180200ED8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAA_NW4Repo.c)
 */

void __fastcall CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch(
        CSharePickerExperienceManager *this)
{
  CSharePickerExperienceManager *v1; // rbx
  int v2; // edi
  DWORD CurrentThreadId; // eax
  int v4; // edi
  DWORD v5; // eax
  DWORD v6; // eax
  DWORD v7; // eax

  v1 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SSSRF>::GetImpl'::`2'::impl);
  try
  {
    if ( *((_DWORD *)v1 + 94) )
    {
      v2 = SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)v1 + 256));
      if ( v2 < 0 )
      {
        CurrentThreadId = GetCurrentThreadId();
        NearbyShareUXTraceLogging::TraceLoggingInfo(
          "%S(%d) Message service cookie was not registered (already unregistered). hrMessageUnregistered=0x%08X ThreadId=%u",
          (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
          701,
          v2,
          CurrentThreadId);
      }
    }
  }
  catch ( ... )
  {
    v6 = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingError(
      "%S(%d) Exception during message service cookie cleanup. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
      708,
      v6);
    v1 = this;
  }
  try
  {
    if ( *((_DWORD *)v1 + 62) )
    {
      v4 = SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)v1 + 128));
      if ( v4 < 0 )
      {
        v5 = GetCurrentThreadId();
        NearbyShareUXTraceLogging::TraceLoggingInfo(
          "%S(%d) Application view changes registration cookie was not registered (already unregistered). hrViewChangesUn"
          "registered=0x%08X ThreadId=%u",
          (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
          719,
          v4,
          v5);
      }
    }
  }
  catch ( ... )
  {
    v7 = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingError(
      "%S(%d) Exception during application view changes registration cleanup. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
      726,
      v7);
    v1 = this;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 10);
}
