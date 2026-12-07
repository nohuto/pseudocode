/*
 * XREFs of NtfsUpdateDeveloperModeDynamicRegistrySettings
 * Callers:
 *     NtfsWatchForDeveloperModePresence
 * Callees:
 *     __security_check_cookie
 *     NtfsQueryValueKey
 */

void NtfsUpdateDeveloperModeDynamicRegistrySettings()
{
  int v0; // ebx
  int v1; // eax
  char v2; // [rsp+30h] [rbp-F8h] BYREF
  char v3; // [rsp+31h] [rbp-F7h]
  char v4; // [rsp+32h] [rbp-F6h]
  PVOID P; // [rsp+38h] [rbp-F0h] BYREF
  ULONG v6; // [rsp+40h] [rbp-E8h] BYREF
  UNICODE_STRING v7; // [rsp+48h] [rbp-E0h] BYREF
  UNICODE_STRING v8; // [rsp+58h] [rbp-D0h] BYREF
  char v9; // [rsp+70h] [rbp-B8h] BYREF

  *(_DWORD *)(&v7.MaximumLength + 1) = 0;
  v0 = 0;
  v6 = 156;
  P = &v9;
  v2 = 0;
  v3 = 0;
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v4 = 1;
  v8 = (UNICODE_STRING)unk_140065B90;
  v7.Buffer = L"AllowDevelopmentWithoutDevLicense";
  *(_DWORD *)&v7.Length = 4456514;
  if ( NtfsQueryValueKey(&v8, &v7, &v6, &P, &v2) >= 0 )
  {
    v0 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v3 = 1;
  if ( v0 == 1 )
  {
    v1 = dword_1400999B8 | 0x20000000;
  }
  else
  {
    v1 = dword_1400999B8 & 0xDFFFFFFF;
  }
  dword_1400999B8 = v1;
  ExReleaseResourceLite(&Resource);
  if ( v2 )
  {
    ExFreePoolWithTag(P, 0);
  }
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
}
