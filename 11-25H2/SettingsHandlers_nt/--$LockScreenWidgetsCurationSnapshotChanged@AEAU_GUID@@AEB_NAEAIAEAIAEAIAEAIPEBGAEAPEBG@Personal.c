/*
 * XREFs of ??$LockScreenWidgetsCurationSnapshotChanged@AEAU_GUID@@AEB_NAEAIAEAIAEAIAEAIPEBGAEAPEBG@PersonalizeSettingsTelemetry@@SAXAEAU_GUID@@AEB_NAEAI222$$QEAPEBGAEAPEBG@Z @ 0x1801FE118
 * Callers:
 *     ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x1801FF0E8 (-EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV-$ComPtr@V-$AgileO.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U?$_tlgWrapSz@G@@U4@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@555AEBU?$_tlgWrapSz@G@@6AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003C60 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U3@U3@U3@U.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180059E30 (-Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

char __fastcall PersonalizeSettingsTelemetry::LockScreenWidgetsCurationSnapshotChanged<_GUID &,bool const &,unsigned int &,unsigned int &,unsigned int &,unsigned int &,unsigned short const *,unsigned short const * &>(
        __int128 *a1,
        _BYTE *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        const WCHAR **a7,
        const WCHAR **a8)
{
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int128 v16; // xmm0
  const WCHAR *v17; // rdx
  int v18; // ecx
  _BYTE v20[4]; // [rsp+78h] [rbp-19h] BYREF
  int v21; // [rsp+7Ch] [rbp-15h] BYREF
  int v22; // [rsp+80h] [rbp-11h] BYREF
  int v23; // [rsp+84h] [rbp-Dh] BYREF
  int v24; // [rsp+88h] [rbp-9h] BYREF
  __int64 v25; // [rsp+90h] [rbp-1h] BYREF
  const WCHAR *v26; // [rsp+98h] [rbp+7h] BYREF
  const WCHAR *v27; // [rsp+A0h] [rbp+Fh] BYREF
  __int128 *v28; // [rsp+A8h] [rbp+17h] BYREF
  __int128 v29; // [rsp+B0h] [rbp+1Fh] BYREF

  v12 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v12 > 5u )
  {
    LOBYTE(v12) = tlgKeywordOn((__int64)v12, 0x400000000000LL);
    if ( (_BYTE)v12 )
    {
      v16 = *a1;
      v25 = 50331648LL;
      v17 = *a8;
      v27 = *a7;
      v26 = v17;
      v29 = v16;
      v21 = *a6;
      v18 = *a5;
      v23 = *a4;
      v24 = *a3;
      v20[0] = *a2;
      v28 = &v29;
      v22 = v18;
      LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                      v15,
                      byte_1803CA6F5,
                      v13,
                      v14,
                      (__int64 *)&v28,
                      (__int64)v20,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      &v27,
                      &v26,
                      (__int64)&v25);
    }
  }
  return (char)v12;
}
