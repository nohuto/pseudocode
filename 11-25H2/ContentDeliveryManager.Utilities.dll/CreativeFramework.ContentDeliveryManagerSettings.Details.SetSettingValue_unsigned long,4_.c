/*
 * XREFs of ??$SetSettingValue@K$03@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0K@Z
 * Callers:
 *     ?AddCreativeEventToEventStore@CreativeEventStore@CreativeFramework@@YAJPEBG0I0@Z
 *     ?RegisterPhoneNamespace@PhoneShellNamespaceHelper@ContentManagement@@UEAAJPEAUHSTRING__@@00@Z
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::Details::SetSettingValue<unsigned long,4>(
        LPCWSTR lpSubKey,
        LPCWSTR lpValueName,
        int a3)
{
  const wchar_t *v3; // rbx
  unsigned __int32 v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  v3 = lpValueName;
  v5 = RegSetKeyValueW(HKEY_CURRENT_USER, lpSubKey, lpValueName, 4u, &v8, 4u);
  if ( !v5 )
  {
    return 0LL;
  }
  if ( !v3 )
  {
    v3 = &word_1800E7994;
  }
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           99LL,
           (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
           (const char *)v5,
           (unsigned __int64)"RegKey: %ws %ws",
           (const char *)lpSubKey,
           v3);
}
