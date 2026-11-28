/*
 * XREFs of ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1801D4D30
 * Callers:
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x1800FD2C0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18002A0A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 GetShouldNavPaneShowLibrariesFromRegistry(void)
{
  unsigned int v0; // ebx
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
              L"System.IsPinnedToNameSpaceTree",
              0,
              &v2) >= 0 )
    return v2 != 0;
  return v0;
}
