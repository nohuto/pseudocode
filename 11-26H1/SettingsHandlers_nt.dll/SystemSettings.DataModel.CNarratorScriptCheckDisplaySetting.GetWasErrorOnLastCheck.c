/*
 * XREFs of ?GetWasErrorOnLastCheck@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAA_NXZ
 * Callers:
 *     ?EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ
 *     ?HandleNotification@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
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
  SHRegGetBOOLWithREGSAM(
    *(HKEY *)(v4 + 24),
    *(const unsigned __int16 **)(v4 + 32),
    *(const unsigned __int16 **)(v4 + 40),
    a4,
    &v6);
  return v6 != 0;
}
