/*
 * XREFs of ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?DeleteIMEHistory@@YAJ_N@Z
 *     ?DeleteUserDictionary@@YAJXZ
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::DeleteLocalData(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this,
        __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ecx
  __int64 result; // rax

  v2 = DeleteIMEHistory((__int64)this, a2);
  v5 = DeleteUserDictionary(v4, v3);
  result = 2147500037LL;
  if ( v2 >= 0 && v5 >= 0 )
  {
    return 0LL;
  }
  return result;
}
