/*
 * XREFs of ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800BD5B8
 * Callers:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800BE1BC (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsSettingEnabled@PrivacySettings@CreativeFramework@@YA_NAEBQEBG@Z @ 0x180196B1C (-IsSettingEnabled@PrivacySettings@CreativeFramework@@YA_NAEBQEBG@Z.c)
 *     ?get_IsSetByGroupPolicy@PersonalizedOffers@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180196CE0 (-get_IsSetByGroupPolicy@PersonalizedOffers@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001A3B8 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        DWORD *a5,
        DWORD a6)
{
  DWORD v6; // eax
  DWORD *v7; // rsi
  const WCHAR *v8; // rdi
  LSTATUS ValueW; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v14; // [rsp+68h] [rbp+20h] BYREF

  v6 = a6;
  v7 = a5;
  v8 = a3;
  v14 = 0;
  a6 = 4;
  *a5 = v6;
  ValueW = RegGetValueW(a1, a2, a3, 0x10u, 0LL, &v14, &a6);
  v11 = ValueW;
  if ( ValueW > 0 )
    v11 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v11 & 0x80000000) == 0 )
  {
    *v7 = v14;
    return 0LL;
  }
  if ( v11 == -2147024894 )
    return 0LL;
  if ( !v8 )
    v8 = &LocaleName;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x50,
    (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
    (const char *)v11,
    (unsigned __int64)"RegKey: %ws %ws",
    (const char *)a2,
    v8);
  return v11;
}
