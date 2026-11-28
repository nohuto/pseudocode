/*
 * XREFs of ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801F925C
 * Callers:
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F94F4 (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FEF58 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FF6BC (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004EE88 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FF674 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAA_NXZ @ 0x1801FFDB0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSharePickerExperienceManager::Cleanup(CSharePickerExperienceManager *this)
{
  CSharePickerExperienceManager *v1; // rbx
  DWORD CurrentThreadId; // esi
  char IsEnabled; // al
  SmartCookie *v4; // rcx
  int v5; // r14d
  int v6; // eax
  int v7; // r14d
  int v8; // eax
  const char *v9; // r9
  const char *v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  _BYTE *v13; // rcx

  v1 = this;
  CurrentThreadId = GetCurrentThreadId();
  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::__private_IsEnabled();
    v4 = (CSharePickerExperienceManager *)((char *)v1 + 256);
    if ( IsEnabled )
    {
      v5 = SmartCookie::Unregister(v4);
      v6 = SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)v1 + 128));
      NearbyShareUXTraceLogging::TraceLoggingInfo(
        "%S(%d) Cleanup completed (message=0x%08X, view=0x%08X). ThreadId=%u",
        (const wchar_t *)"CSharePickerExperienceManager::Cleanup",
        1096,
        v5,
        v6,
        CurrentThreadId);
    }
    else
    {
      v7 = SmartCookie::Unregister(v4);
      v8 = SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)v1 + 128));
      v9 = "true";
      v10 = "true";
      if ( !v8 )
        v10 = "false";
      if ( !v7 )
        v9 = "false";
      NearbyShareUXTraceLogging::TraceLoggingInfo(
        "%S(%d) Cleanup completed (message=%s, view=%s). ThreadId=%u",
        (const wchar_t *)"CSharePickerExperienceManager::Cleanup",
        1105,
        v9,
        v10,
        CurrentThreadId);
    }
  }
  catch ( ... )
  {
    NearbyShareUXTraceLogging::TraceLoggingError(
      "%S(%d) Unknown exception during unregistration. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::Cleanup",
      1109,
      CurrentThreadId);
    v1 = this;
  }
  if ( *((_DWORD *)v1 + 164) )
  {
    v11 = *((_QWORD *)v1 + 84);
    if ( v11 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
      if ( v12 < 0 )
        NearbyShareUXTraceLogging::TraceLoggingInfo(
          "%S(%d) Failed to unregister frame events hr=0x%08X. ThreadId=%u",
          (const wchar_t *)"CSharePickerExperienceManager::Cleanup",
          1117,
          v12,
          CurrentThreadId);
      *((_DWORD *)v1 + 164) = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 75);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 76);
  v13 = (char *)v1 + 616;
  if ( *((_QWORD *)v1 + 80) > 0xFuLL )
    v13 = (_BYTE *)*((_QWORD *)v1 + 77);
  *((_QWORD *)v1 + 79) = 0LL;
  *v13 = 0;
  *((_QWORD *)v1 + 12) = 0LL;
  *((_QWORD *)v1 + 101) = 0LL;
  *((_QWORD *)v1 + 85) = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v1 + 81);
}
