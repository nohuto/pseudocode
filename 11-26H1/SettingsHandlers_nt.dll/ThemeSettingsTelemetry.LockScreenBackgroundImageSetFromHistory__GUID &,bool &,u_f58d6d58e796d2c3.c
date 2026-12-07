/*
 * XREFs of ??$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEA_N$$QEAPEBG@Z
 * Callers:
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

char __fastcall ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromHistory<_GUID &,bool &,unsigned short const *>(
        __int128 *a1,
        _BYTE *a2,
        const WCHAR **a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  const WCHAR *v10; // rcx
  __int128 v11; // xmm0
  _BYTE v13[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-40h] BYREF
  const WCHAR *v15; // [rsp+50h] [rbp-38h] BYREF
  __int128 *v16; // [rsp+58h] [rbp-30h] BYREF
  __int128 v17; // [rsp+60h] [rbp-28h] BYREF

  v6 = ThemeSettingsLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x400000000000LL, v7, v6);
    if ( (_BYTE)v6 )
    {
      v10 = *a3;
      v11 = *a1;
      v13[0] = *a2;
      v16 = &v17;
      v15 = v10;
      v14 = 0x1000000LL;
      v17 = v11;
      LOBYTE(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v9,
                     byte_180350D25,
                     v8,
                     v9,
                     (__int64 *)&v16,
                     (__int64)v13,
                     &v15,
                     (__int64)&v14);
    }
  }
  return (char)v6;
}
