/*
 * XREFs of ?SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x180195E7C
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180195B20 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x1800037C4 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180112820 (-Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall ThemeSettingsTelemetry::SetCurrentThemeActivity::SetTheme(
        ThemeSettingsTelemetry::SetCurrentThemeActivity *this,
        const WCHAR *a2,
        int a3,
        int a4,
        bool a5,
        bool a6)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r10
  const GUID *v13; // r8
  BOOL v14; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+54h] [rbp-24h] BYREF
  int v16; // [rsp+58h] [rbp-20h] BYREF
  const WCHAR *v17; // [rsp+60h] [rbp-18h] BYREF
  BOOL v18; // [rsp+80h] [rbp+8h] BYREF

  v10 = ThemeSettingsLogging::Provider((__int64)this);
  if ( *(_DWORD *)v10 > 5u )
  {
    if ( tlgKeywordOn((__int64)v10, 0x400000000000LL) )
    {
      v13 = (const GUID *)(*((_QWORD *)this + 34) + 8LL);
      v18 = a6;
      v14 = a5;
      v15 = a4;
      v16 = a3;
      v17 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        byte_18035565C,
        v13,
        v11,
        &v17,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v18);
    }
  }
}
