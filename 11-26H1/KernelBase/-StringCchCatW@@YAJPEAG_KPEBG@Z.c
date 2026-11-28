/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800467D0
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800469B4 (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800474A0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x18006FE98 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     PathRelativePathToW @ 0x1800CEBB0 (PathRelativePathToW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800E21F8 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x180138614 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     TelpReadUsersPolicySetting @ 0x18015F848 (TelpReadUsersPolicySetting.c)
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x180176420 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v3; // r10
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rcx
  __int64 result; // rax

  v3 = 2147483646LL;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return 2147942487LL;
  v4 = a2;
  v5 = a1;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  if ( !v4 )
    return 2147942487LL;
  v6 = &a1[a2 - v4];
  do
  {
    if ( !v3 )
      break;
    if ( !*a3 )
      break;
    *v6++ = *a3++;
    --v3;
    --v4;
  }
  while ( v4 );
  v7 = v6 - 1;
  if ( v4 )
    v7 = v6;
  *v7 = 0;
  result = 2147942522LL;
  if ( v4 )
    return 0LL;
  return result;
}
