/*
 * XREFs of ??$PauseAnimationDesktopSpotlightErrorLogging@AEAJAEA_N@PersonalizeSettingsTelemetry@@SAXAEAJAEA_N@Z @ 0x180197D20
 * Callers:
 *     _SystemSettings::Personalization::PauseSpotlightAnimatedWallpaper_::_1_::catch$2 @ 0x180285EFE (_SystemSettings--Personalization--PauseSpotlightAnimatedWallpaper_--_1_--catch$2.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001BCC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180121F98 (-Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall PersonalizeSettingsTelemetry::PauseAnimationDesktopSpotlightErrorLogging<long &,bool &>(
        int *a1,
        char *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  char v7; // [rsp+30h] [rbp-19h] BYREF
  int v8; // [rsp+34h] [rbp-15h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  char *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  __int64 *v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]

  v4 = PersonalizeSettingsLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v8 = *a1;
      v15 = &v9;
      v13 = &v7;
      v11 = &v8;
      v9 = 0x1000000LL;
      v16 = 8LL;
      v14 = 1LL;
      v12 = 4LL;
      LOBYTE(v4) = tlgWriteTransfer_EventWriteTransfer(v5, byte_180355B09, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v4;
}
