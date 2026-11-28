/*
 * XREFs of SHRegSubKeyExistsW @ 0x180081C34
 * Callers:
 *     ?_IsMenuHandlerDefault@@YA_NPEBG@Z @ 0x1800801A0 (-_IsMenuHandlerDefault@@YA_NPEBG@Z.c)
 *     ?GetPackageFamilyNameForCLSID@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@U_GUID@@@Z @ 0x180081388 (-GetPackageFamilyNameForCLSID@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFC60 (-TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegSubKeyExistsW(HKEY a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(a1, a2, 0, 1u, &hKey) )
  {
    RegCloseKey(hKey);
    return 1;
  }
  return v2;
}
