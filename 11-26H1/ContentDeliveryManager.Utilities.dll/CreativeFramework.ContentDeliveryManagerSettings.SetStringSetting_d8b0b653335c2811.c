/*
 * XREFs of ?SetStringSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEB_W00I@Z
 * Callers:
 *     ?IsMicrosoftInternalUser@AccountTokens@ContentDeliveryManager@@YA_NXZ
 *     ?SetLayoutType@Settings@TargetedContentLayoutHelpers@CreativeFramework@@YAXPEAUHSTRING__@@PEB_W0@Z
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::SetStringSetting(
        const WCHAR *this,
        LPCWSTR lpValueName,
        LPCVOID lpData,
        const wchar_t *a4)
{
  unsigned __int32 v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = RegSetKeyValueW(HKEY_CURRENT_USER, this, lpValueName, 1u, lpData, 2 * (_DWORD)a4 + 2);
  if ( v6 )
  {
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             204LL,
             (__int64)"OneCoreUap\\Internal\\Shell\\inc\\ContentDeliveryManagerSettings.h",
             (const char *)v6,
             (unsigned __int64)"RegKey: %ws %ws",
             (const char *)this,
             lpValueName);
  }
  else
  {
    return 0LL;
  }
}
