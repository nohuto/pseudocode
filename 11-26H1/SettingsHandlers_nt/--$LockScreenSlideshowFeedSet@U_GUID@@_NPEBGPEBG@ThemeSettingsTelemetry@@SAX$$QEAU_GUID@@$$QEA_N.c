/*
 * XREFs of ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x180143894
 * Callers:
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180146720 (-SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@5AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800031BC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U3@U-$_tlgWrapperB.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180112820 (-Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
        __int128 *a1,
        _BYTE *a2,
        const WCHAR **a3,
        const WCHAR **a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  const WCHAR *v12; // rcx
  __int128 v13; // xmm0
  _BYTE v15[8]; // [rsp+58h] [rbp+17h] BYREF
  __int64 v16; // [rsp+60h] [rbp+1Fh] BYREF
  const WCHAR *v17; // [rsp+68h] [rbp+27h] BYREF
  const WCHAR *v18; // [rsp+70h] [rbp+2Fh] BYREF
  __int128 *v19; // [rsp+78h] [rbp+37h] BYREF
  __int128 v20; // [rsp+80h] [rbp+3Fh] BYREF

  v8 = ThemeSettingsLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x200000000000LL);
    if ( (_BYTE)v8 )
    {
      v12 = *a4;
      v13 = *a1;
      v18 = *a3;
      v15[0] = *a2;
      v19 = &v20;
      v17 = v12;
      v16 = 0x1000000LL;
      v20 = v13;
      LOBYTE(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v11,
                     byte_180352AEA,
                     v9,
                     v10,
                     (__int64 *)&v19,
                     (__int64)v15,
                     &v18,
                     &v17,
                     (__int64)&v16);
    }
  }
  return (char)v8;
}
