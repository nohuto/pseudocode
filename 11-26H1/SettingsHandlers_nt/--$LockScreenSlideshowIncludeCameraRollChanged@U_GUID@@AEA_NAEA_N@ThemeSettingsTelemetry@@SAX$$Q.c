/*
 * XREFs of ??$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N1@Z @ 0x180143A18
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801464C0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001BCC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180112820 (-Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenSlideshowIncludeCameraRollChanged<_GUID,bool &,bool &>(
        __int128 *a1,
        char *a2,
        char *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r10
  char v8; // cl
  __int128 v9; // xmm0
  char v11; // [rsp+38h] [rbp-39h] BYREF
  char v12; // [rsp+39h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-31h] BYREF
  __int128 v14; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v15[32]; // [rsp+58h] [rbp-19h] BYREF
  __int128 *v16; // [rsp+78h] [rbp+7h]
  __int64 v17; // [rsp+80h] [rbp+Fh]
  char *v18; // [rsp+88h] [rbp+17h]
  __int64 v19; // [rsp+90h] [rbp+1Fh]
  char *v20; // [rsp+98h] [rbp+27h]
  __int64 v21; // [rsp+A0h] [rbp+2Fh]
  __int64 *v22; // [rsp+A8h] [rbp+37h]
  __int64 v23; // [rsp+B0h] [rbp+3Fh]

  v6 = ThemeSettingsLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x200000000000LL);
    if ( (_BYTE)v6 )
    {
      v8 = *a3;
      v9 = *a1;
      v12 = *a2;
      v11 = v8;
      v22 = &v13;
      v13 = 0x1000000LL;
      v20 = &v11;
      v18 = &v12;
      v16 = &v14;
      v14 = v9;
      v23 = 8LL;
      v21 = 1LL;
      v19 = 1LL;
      v17 = 16LL;
      LOBYTE(v6) = tlgWriteTransfer_EventWriteTransfer(v7, byte_180352777, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v15);
    }
  }
  return (char)v6;
}
