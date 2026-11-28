/*
 * XREFs of ??$LockScreenSettingsWithWidgetsShown@AEBU_GUID@@AEAJAEAIAEAIAEA_NAEB_N_K@PersonalizeSettingsTelemetry@@SAXAEBU_GUID@@AEAJAEAI2AEA_NAEB_N$$QEA_K@Z @ 0x1801A129C
 * Callers:
 *     ?EmitWidgetsShownMeasure@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXJ_K@Z @ 0x1801B48A0 (-EmitWidgetsShownMeasure@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXJ_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@6@Z @ 0x180003944 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$00@@U3@U.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180059E30 (-Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

char __fastcall PersonalizeSettingsTelemetry::LockScreenSettingsWithWidgetsShown<_GUID const &,long &,unsigned int &,unsigned int &,bool &,bool const &,unsigned __int64>(
        __int128 *a1,
        int *a2,
        int *a3,
        int *a4,
        char *a5,
        char *a6,
        __int64 *a7)
{
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  __int128 v15; // xmm0
  __int64 v16; // rdx
  char v17; // cl
  char v19; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v20[3]; // [rsp+69h] [rbp+0h] BYREF
  int v21; // [rsp+6Ch] [rbp+3h] BYREF
  int v22; // [rsp+70h] [rbp+7h] BYREF
  int v23; // [rsp+74h] [rbp+Bh] BYREF
  __int64 v24; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+80h] [rbp+17h] BYREF
  __int128 *v26; // [rsp+88h] [rbp+1Fh] BYREF
  __int128 v27; // [rsp+90h] [rbp+27h] BYREF

  v11 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)v11, 0x400000000000LL);
    if ( (_BYTE)v11 )
    {
      v15 = *a1;
      v24 = 0x1000000LL;
      v16 = *a7;
      v19 = *a6;
      v25 = v16;
      v27 = v15;
      v17 = *a5;
      v21 = *a4;
      v22 = *a3;
      v23 = *a2;
      v26 = &v27;
      v20[0] = v17;
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                      v14,
                      byte_1803C8595,
                      v12,
                      v13,
                      (__int64 *)&v26,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)v20,
                      (__int64)&v19,
                      (__int64)&v25,
                      (__int64)&v24);
    }
  }
  return (char)v11;
}
