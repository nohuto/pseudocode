/*
 * XREFs of ?Clear@TODRegistryConfigurationStore@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TODRegistryConfigurationStore::Clear(TODRegistryConfigurationStore *this)
{
  __int64 result; // rax

  LODWORD(result) = RegDeleteKeyValueW(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                      L"TimeAwareWallpaper");
  if ( (result & 0xFFFFFFFC) == 0 && (_DWORD)result != 1 )
  {
    return 0LL;
  }
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return (unsigned int)result;
}
