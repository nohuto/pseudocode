/*
 * XREFs of NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1400E5010
 * Callers:
 *     NtfsWatchForDeveloperModePresence @ 0x1400E74A0 (NtfsWatchForDeveloperModePresence.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsQueryValueKey @ 0x140286D20 (NtfsQueryValueKey.c)
 */

void NtfsUpdateDeveloperModeDynamicRegistrySettings()
{
  int v0; // ebx
  int v1; // eax
  char v2; // [rsp+30h] [rbp-F8h] BYREF
  char v3; // [rsp+31h] [rbp-F7h]
  char v4; // [rsp+32h] [rbp-F6h]
  PVOID P; // [rsp+38h] [rbp-F0h] BYREF
  int v6; // [rsp+40h] [rbp-E8h] BYREF
  _DWORD v7[2]; // [rsp+48h] [rbp-E0h] BYREF
  const wchar_t *v8; // [rsp+50h] [rbp-D8h]
  __int128 v9; // [rsp+58h] [rbp-D0h] BYREF
  char v10; // [rsp+70h] [rbp-B8h] BYREF

  v7[1] = 0;
  v0 = 0;
  v6 = 156;
  P = &v10;
  v2 = 0;
  v3 = 0;
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v4 = 1;
  v9 = unk_140065B90;
  v8 = L"AllowDevelopmentWithoutDevLicense";
  v7[0] = 4456514;
  if ( (int)NtfsQueryValueKey(&v9, v7, &v6, &P, &v2) >= 0 )
    v0 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v3 = 1;
  if ( v0 == 1 )
    v1 = dword_140099978 | 0x20000000;
  else
    v1 = dword_140099978 & 0xDFFFFFFF;
  dword_140099978 = v1;
  ExReleaseResourceLite(&Resource);
  if ( v2 )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
}
