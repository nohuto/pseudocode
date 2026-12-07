/*
 * XREFs of ?ReadRegistryDwords@CSettingsManager@@UEAAJW4DwmSettingType@@PEAUDwordRegistrySetting@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDword@CSettingsManager@@AEAAJW4DwmSettingType@@PEBGPEAK@Z
 */

__int64 __fastcall CSettingsManager::ReadRegistryDwords(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  unsigned int i; // ebx
  __int64 result; // rax

  for ( i = 0; i < a4; ++i )
  {
    result = CSettingsManager::GetDword(a1, a2, *(const WCHAR **)(a3 + 16LL * i), *(BYTE **)(a3 + 16LL * i + 8));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return 0LL;
}
