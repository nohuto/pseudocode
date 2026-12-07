/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z
 *     ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z
 *     ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z
 *     CreatePerUserProtocolIdentifier
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 *     SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 */

__int64 __fastcall SHRegSetString(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, BYTE *a4)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 >= 0x7FFFFFFF )
  {
    LOWORD(result) = 534;
    return (unsigned __int16)result | 0x80070000;
  }
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 1u, a4, 2 * (int)v4 + 2);
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
