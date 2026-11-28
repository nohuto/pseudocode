/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x18013D9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_180742C28 = PKEY_AppUserModel_ActivationContext;
  dword_180742C4C = 3;
  dword_180742C60 = 2;
  xmmword_180742C3C = PKEY_Setting_SettingID;
  dword_180742C74 = 4;
  *(struct _tagpropertykey *)byte_180742C78 = PKEY_Setting_GroupID;
  xmmword_180742C50 = PKEY_Setting_HostID;
  dword_180742C9C = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_180742C64 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_180742DF4 = PKEY_Tile_Background;
  xmmword_180742C8C = PKEY_Setting_Condition;
  return result;
}
