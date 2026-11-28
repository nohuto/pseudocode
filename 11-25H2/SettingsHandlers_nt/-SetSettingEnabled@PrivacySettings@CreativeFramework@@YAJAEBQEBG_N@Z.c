/*
 * XREFs of ?SetSettingEnabled@PrivacySettings@CreativeFramework@@YAJAEBQEBG_N@Z @ 0x1801F1888
 * Callers:
 *     ?SetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801F1950 (-SetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800F1264 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall CreativeFramework::PrivacySettings::SetSettingEnabled(
        const WCHAR **this,
        const unsigned __int16 *const *a2)
{
  const WCHAR *v2; // rbx
  unsigned __int32 v3; // eax
  const WCHAR *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = *this;
  v9 = (unsigned __int8)a2;
  v3 = RegSetKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy", v2, 4u, &v9, 4u);
  if ( !v3 )
    return 0LL;
  v4 = &LocaleName;
  if ( v2 )
    v4 = v2;
  v5 = wil::details::in1diag3::Return_Win32Msg(
         retaddr,
         99LL,
         (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
         (const char *)v3,
         (unsigned __int64)"RegKey: %ws %ws",
         (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy",
         v4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x206,
    (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
    (const char *)(unsigned int)v5);
  return v6;
}
