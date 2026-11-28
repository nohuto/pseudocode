/*
 * XREFs of ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1803178B8
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803186E0 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180318E80 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        int a6)
{
  _DWORD *v6; // rdi
  LSTATUS ValueW; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+68h] [rbp+20h] BYREF

  v6 = a5;
  v11 = 0;
  a6 = 4;
  *a5 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\Debug",
             L"ContentDeliveryAllowedOverride",
             0x10u,
             0LL,
             &v11,
             (LPDWORD)&a6);
  v8 = ValueW;
  if ( ValueW > 0 )
    v8 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v8 & 0x80000000) == 0 )
  {
    *v6 = v11;
  }
  else if ( v8 != -2147024894 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x50,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      (const char *)v8,
      (int)"RegKey: %ws %ws",
      (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\Debug",
      L"ContentDeliveryAllowedOverride");
    return v8;
  }
  return 0LL;
}
