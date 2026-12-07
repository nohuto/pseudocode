/*
 * XREFs of ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 * Callees:
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ
 *     ?SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 */

void __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(
        Settings::Internal::UnsupportedHardwareNotificationCache *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3,
        BYTE *a4)
{
  const unsigned __int16 *v6; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Settings::Internal::UnsupportedHardwareNotificationCache::EnsureOpenCacheRegistryKey(this);
  Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValue(v7, v6, a3);
  v8 = SHRegSetString(CDesktopWatermark::s_unsupportedHardwareCache, 0LL, L"UnsupportedReason", a4);
  if ( v8 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      75LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
      (const char *)v8,
      v9);
  }
}
