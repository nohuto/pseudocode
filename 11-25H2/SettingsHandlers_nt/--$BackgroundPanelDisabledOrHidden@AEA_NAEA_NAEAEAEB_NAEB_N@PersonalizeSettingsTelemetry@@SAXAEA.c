/*
 * XREFs of ??$BackgroundPanelDisabledOrHidden@AEA_NAEA_NAEAEAEB_NAEB_N@PersonalizeSettingsTelemetry@@SAXAEA_N0AEAEAEB_N2@Z @ 0x18016E660
 * Callers:
 *     ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180180FE0 (-get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180059E30 (-Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

char __fastcall PersonalizeSettingsTelemetry::BackgroundPanelDisabledOrHidden<bool &,bool &,unsigned char &,bool const &,bool const &>(
        char *a1,
        char *a2,
        _BYTE *a3,
        char *a4,
        char *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r10
  bool v11; // zf
  char v13; // [rsp+38h] [rbp-51h] BYREF
  char v14; // [rsp+39h] [rbp-50h] BYREF
  bool v15; // [rsp+3Ah] [rbp-4Fh] BYREF
  char v16; // [rsp+3Bh] [rbp-4Eh] BYREF
  char v17; // [rsp+3Ch] [rbp-4Dh] BYREF
  __int64 v18; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v19[32]; // [rsp+48h] [rbp-41h] BYREF
  char *v20; // [rsp+68h] [rbp-21h]
  __int64 v21; // [rsp+70h] [rbp-19h]
  char *v22; // [rsp+78h] [rbp-11h]
  __int64 v23; // [rsp+80h] [rbp-9h]
  bool *v24; // [rsp+88h] [rbp-1h]
  __int64 v25; // [rsp+90h] [rbp+7h]
  char *v26; // [rsp+98h] [rbp+Fh]
  __int64 v27; // [rsp+A0h] [rbp+17h]
  char *v28; // [rsp+A8h] [rbp+1Fh]
  __int64 v29; // [rsp+B0h] [rbp+27h]
  __int64 *v30; // [rsp+B8h] [rbp+2Fh]
  __int64 v31; // [rsp+C0h] [rbp+37h]

  v9 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v11 = *a3 == 0;
      v31 = 8LL;
      v15 = !v11;
      v18 = 0x1000000LL;
      v13 = *a5;
      v14 = *a4;
      v16 = *a2;
      v17 = *a1;
      v30 = &v18;
      v28 = &v13;
      v26 = &v14;
      v24 = &v15;
      v22 = &v16;
      v20 = &v17;
      v29 = 1LL;
      v27 = 1LL;
      v25 = 1LL;
      v23 = 1LL;
      v21 = 1LL;
      LOBYTE(v9) = tlgWriteTransfer_EventWriteTransfer(v10, byte_1803C2575, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v19);
    }
  }
  return (char)v9;
}
