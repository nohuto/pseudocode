/*
 * XREFs of ?PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@@@Z @ 0x1801C2FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::PreCacheDCompDeviceWithFlags(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 172) |= a2 | 1;
  return CSwitchThumbnailDeviceManager::_EnsureDevice((CSwitchThumbnailDeviceManager *)(a1 - 88));
}
