/*
 * XREFs of ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x1804C3F60
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18005FFFC (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ @ 0x1801343BC (-EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180165BC4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180216F44 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z @ 0x1804C3E60 (-SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z.c)
 */

void __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(
        Settings::Internal::UnsupportedHardwareNotificationCache *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3,
        const unsigned __int16 *a4)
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
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x4B,
      (int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
      (const char *)v8,
      v9);
}
