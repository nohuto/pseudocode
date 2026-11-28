/*
 * XREFs of ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ @ 0x18012FAE8
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180130370 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1801308D0 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x18015535C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180157C7C (-DeleteUserDictionary@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::DeleteLocalData(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  int v1; // ebx
  int v2; // ecx
  __int64 result; // rax

  v1 = DeleteIMEHistory((bool)this);
  v2 = DeleteUserDictionary();
  result = 2147500037LL;
  if ( v1 >= 0 && v2 >= 0 )
    return 0LL;
  return result;
}
