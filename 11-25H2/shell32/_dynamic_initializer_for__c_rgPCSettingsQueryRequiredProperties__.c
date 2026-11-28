/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x180134EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_18075DD38 = PKEY_AppUserModel_ActivationContext;
  dword_18075DD5C = 3;
  dword_18075DD70 = 2;
  xmmword_18075DD4C = PKEY_Setting_SettingID;
  dword_18075DD84 = 4;
  *(struct _tagpropertykey *)byte_18075DD88 = PKEY_Setting_GroupID;
  xmmword_18075DD60 = PKEY_Setting_HostID;
  dword_18075DDAC = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_18075DD74 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_18075DF04 = PKEY_Tile_Background;
  xmmword_18075DD9C = PKEY_Setting_Condition;
  return result;
}
