/*
 * XREFs of ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180048458
 * Callers:
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180048354 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014C6AC (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801522D4 (-ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalT.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  struct _Mtx_internal_imp_t *v1; // rdi
  Microsoft::Diagnostics::SystemStateManager *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx

  v1 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 744);
  v2 = this;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 744));
  v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)v2 + 776);
  LOBYTE(v2) = std::_Traits_equal<std::char_traits<wchar_t>>(
                 v3,
                 *(_QWORD *)(v4 + 16),
                 Microsoft::Diagnostics::SystemStateManager::k_ctaRegionPolicyCode,
                 2LL);
  _Mtx_unlock(v1);
  return (char)v2;
}
