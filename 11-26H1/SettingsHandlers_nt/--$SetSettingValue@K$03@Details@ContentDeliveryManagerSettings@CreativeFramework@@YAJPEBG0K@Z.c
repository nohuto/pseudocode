/*
 * XREFs of ??$SetSettingValue@K$03@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0K@Z @ 0x1800BD8F0
 * Callers:
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800BE580 (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180093640 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::Details::SetSettingValue<unsigned long,4>(
        const WCHAR *a1,
        LPCWSTR lpValueName,
        int a3)
{
  const WCHAR *v3; // rbx
  unsigned __int32 v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  v3 = lpValueName;
  v5 = RegSetKeyValueW(HKEY_CURRENT_USER, a1, lpValueName, 4u, &v8, 4u);
  if ( !v5 )
    return 0LL;
  if ( !v3 )
    v3 = &LocaleName;
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           99LL,
           (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
           (const char *)v5,
           (unsigned __int64)"RegKey: %ws %ws",
           (const char *)a1,
           v3);
}
