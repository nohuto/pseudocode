/*
 * XREFs of ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800BE580
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800BE5C4 (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetSettingValue@K$03@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0K@Z @ 0x1800BD8F0 (--$SetSettingValue@K$03@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0K@Z.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CreativeFramework::ContentDeliveryManagerSettings::Details::SetSettingValue<unsigned long,4>(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
         a2,
         (unsigned __int8)a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x134,
      (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      (const char *)(unsigned int)v3);
  return v4;
}
