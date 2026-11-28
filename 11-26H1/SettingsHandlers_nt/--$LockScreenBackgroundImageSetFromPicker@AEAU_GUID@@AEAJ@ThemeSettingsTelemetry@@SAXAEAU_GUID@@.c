/*
 * XREFs of ??$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ@Z @ 0x1801CE414
 * Callers:
 *     ?_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D49F0 (-_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFi.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000335C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWri.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180112820 (-Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromPicker<_GUID &,long &>(__int128 *a1, int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ecx
  __int128 v8; // xmm0
  int v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  __int128 *v12; // [rsp+50h] [rbp-28h] BYREF
  __int128 v13; // [rsp+58h] [rbp-20h] BYREF

  v4 = ThemeSettingsLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v8 = *a1;
      v12 = &v13;
      v10 = v7;
      v11 = 0x1000000LL;
      v13 = v8;
      LOBYTE(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v6,
                     byte_180357236,
                     v5,
                     v6,
                     &v12,
                     (__int64)&v10,
                     (__int64)&v11);
    }
  }
  return (char)v4;
}
