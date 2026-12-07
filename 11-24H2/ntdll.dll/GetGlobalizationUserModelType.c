/*
 * XREFs of GetGlobalizationUserModelType
 * Callers:
 *     OpenGlobalizationUserSettingsKey
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadUserUIByPolicy
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadPreferredUILanguages
 * Callees:
 *     RtlIsMultiSessionSku
 */

__int64 GetGlobalizationUserModelType()
{
  __int64 result; // rax

  result = (unsigned int)dword_1801D7350;
  if ( !dword_1801D7350 )
  {
    if ( RtlIsMultiSessionSku() )
    {
      result = 1LL;
    }
    else
    {
      result = (SharedUserData.SharedDataFlags & 0x200 | 0x400u) >> 9;
    }
    dword_1801D7350 = result;
  }
  return result;
}
