/*
 * XREFs of RegEnumKeyExW @ 0x18006CD80
 * Callers:
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18006C230 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     SHRegEnumUSKeyW @ 0x18006C390 (SHRegEnumUSKeyW.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x18006C568 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     RegDeleteTreeW @ 0x18006C790 (RegDeleteTreeW.c)
 *     RegCopyTreeW @ 0x18006CAA0 (RegCopyTreeW.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800DF430 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x180124964 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 *     TelpReadUsersPolicySetting @ 0x18015F848 (TelpReadUsersPolicySetting.c)
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x18017681C (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegEnumKeyExW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  LPWSTR v11; // r14
  __int64 v12; // rcx
  LSTATUS v13; // edi
  unsigned __int64 v14; // rdi
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // cx
  __int64 v18; // [rsp+38h] [rbp-60h] BYREF
  HKEY v19; // [rsp+40h] [rbp-58h] BYREF
  __int128 v20; // [rsp+48h] [rbp-50h] BYREF
  __int128 v21; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  LPDWORD v23; // [rsp+B8h] [rbp+20h]

  v23 = lpcchName;
  KeyHandle = hKey;
  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpClass;
  if ( lpClass )
  {
    if ( !lpcchClass )
      return 87;
  }
  if ( !lpcchName )
    return 87;
  v13 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v19, (LPWCH *)&v18);
  if ( !v13 )
  {
    LOWORD(v21) = 0;
    if ( 2 * *lpcchName > 0xFFFE )
      WORD1(v21) = -2;
    else
      WORD1(v21) = 2 * *(_WORD *)lpcchName;
    *((_QWORD *)&v21 + 1) = lpName;
    if ( v11 )
    {
      LOWORD(v20) = 0;
      v12 = *(unsigned __int16 *)lpcchClass;
      LOWORD(v12) = 2 * v12;
      WORD1(v20) = v12;
      *((_QWORD *)&v20 + 1) = v11;
    }
    else
    {
      LODWORD(v20) = 0;
      *((_QWORD *)&v20 + 1) = 0LL;
    }
    v14 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v12) )
        v13 = RemoteRegEnumKeyWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, dwIndex, &v21, &v20, lpftLastWriteTime);
      else
        v13 = 50;
    }
    else
    {
      v13 = BaseRegEnumKeyOld(
              KeyHandle,
              dwIndex,
              (unsigned __int16 *)&v21,
              (unsigned __int16 *)&v20,
              (__int64 *)lpftLastWriteTime);
    }
    v15 = v21;
    if ( (unsigned __int16)v21 >= 2u )
    {
      v15 = v21 - 2;
      LOWORD(v21) = v21 - 2;
    }
    v16 = v20 - 2;
    if ( (unsigned __int16)v20 < 2u )
      v16 = v20;
    else
      LOWORD(v20) = v20 - 2;
    if ( !v13 )
      *lpcchName = v15 >> 1;
    if ( lpcchClass )
      *lpcchClass = v16 >> 1;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v19, v18);
  return v13;
}
