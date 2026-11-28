/*
 * XREFs of ?KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z @ 0x18015B368
 * Callers:
 *     ?AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z @ 0x18015B450 (-AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z.c)
 * Callees:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 */

__int64 __fastcall Common::RegistryKey::KeyExists(HKEY a1, const unsigned __int16 *a2, bool *a3)
{
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = 0LL;
  v4 = RegOpenKeyExInternalW(a1, a2, 0, 0x20019u, (PHANDLE)&hKey, 0LL);
  v5 = v4;
  if ( !v4 )
  {
    *a3 = 1;
LABEL_10:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    return 0LL;
  }
  if ( (unsigned int)(v4 - 2) <= 1 )
  {
    *a3 = 0;
    goto LABEL_10;
  }
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v5;
}
