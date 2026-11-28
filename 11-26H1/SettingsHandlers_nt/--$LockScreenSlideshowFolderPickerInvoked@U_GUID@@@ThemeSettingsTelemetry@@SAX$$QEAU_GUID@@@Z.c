/*
 * XREFs of ??$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z @ 0x180143988
 * Callers:
 *     ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180145EE0 (-Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800033F4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180112820 (-Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenSlideshowFolderPickerInvoked<_GUID>(__int128 *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int128 v6; // xmm0
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 *v9; // [rsp+38h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v2 = ThemeSettingsLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *a1;
      v8 = 0x1000000LL;
      v9 = &v10;
      v10 = v6;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
                     v3,
                     byte_180352B93,
                     v4,
                     v5,
                     &v9,
                     (__int64)&v8);
    }
  }
  return (char)v2;
}
