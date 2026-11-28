/*
 * XREFs of ?GetWasErrorOnLastCheck@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800868F0
 * Callers:
 *     ?EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ @ 0x180084F20 (-EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?HandleNotification@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180086CA0 (-HandleNotification@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAXW4EATState.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18004FB40 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetWasErrorOnLastCheck(
        SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rcx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 11);
  v6 = 0;
  SHRegGetBOOLWithREGSAM(*(HKEY *)(v4 + 24), *(const WCHAR **)(v4 + 32), *(const WCHAR **)(v4 + 40), a4, &v6);
  return v6 != 0;
}
