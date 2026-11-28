/*
 * XREFs of ??$SettingsUserClickedWidgetContextMenu@PEBGAEAY09$$CBGW4WidgetInstanceType@Personalization@SystemSettings@@@PersonalizeSettingsTelemetry@@SAX$$QEAPEBGAEAY09$$CBG$$QEAW4WidgetInstanceType@Personalization@SystemSettings@@@Z @ 0x18014B980
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015F610 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003470 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180121F98 (-Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall PersonalizeSettingsTelemetry::SettingsUserClickedWidgetContextMenu<unsigned short const *,unsigned short const (&)[10],enum SystemSettings::Personalization::WidgetInstanceType>(
        const WCHAR **a1,
        __int64 a2,
        int *a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ecx
  const wchar_t *v10; // [rsp+40h] [rbp-18h] BYREF
  const WCHAR *v11; // [rsp+48h] [rbp-10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = a2;
  v5 = PersonalizeSettingsLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v8 = *a3;
      v10 = L"Customize";
      v11 = *a1;
      LODWORD(v12) = v8;
      v13 = 0x2000000LL;
      LOBYTE(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v7,
                     byte_1803540EB,
                     v6,
                     v7,
                     &v11,
                     (const WCHAR **)&v10,
                     (__int64)&v12,
                     (__int64)&v13);
    }
  }
  return (char)v5;
}
