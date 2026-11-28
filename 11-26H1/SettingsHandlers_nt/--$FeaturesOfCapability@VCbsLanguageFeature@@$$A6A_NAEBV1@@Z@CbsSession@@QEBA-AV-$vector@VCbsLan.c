/*
 * XREFs of ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800D6F2C
 * Callers:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z @ 0x1800D6D20 (--$-0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CB.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800D6DFC (--$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vector.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CbsSession::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  int v5; // eax
  __int128 Buf2; // [rsp+20h] [rbp-41h] BYREF
  __int128 v8; // [rsp+30h] [rbp-31h]
  _QWORD v9[3]; // [rsp+48h] [rbp-19h] BYREF
  _QWORD v10[2]; // [rsp+60h] [rbp-1h] BYREF
  __int128 Buf1; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v12; // [rsp+80h] [rbp+1Fh]
  _QWORD *v13; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  v13 = a2;
  v9[1] = 0LL;
  v9[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
  v9[2] = 0LL;
  v13 = v9;
  v10[0] = &v13;
  v10[1] = 1LL;
  Buf1 = 0LL;
  v12 = 0LL;
  Buf2 = 0LL;
  v8 = 0LL;
  if ( memcmp_0(&Buf1, &Buf2, 0x20uLL) )
    RtlRaiseStatus(-1073741595);
  v5 = EnumerateFeatures(a1, 3LL, v10, &Buf1);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v5,
      Buf2);
  Buf2 = Buf1;
  v8 = v12;
  CbsSession::FeatureVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
    (__int64)retaddr,
    a2,
    (__int64)&Buf2);
  Buf2 = 0LL;
  v8 = 0LL;
  if ( memcmp_0(&Buf1, &Buf2, 0x20uLL) )
  {
    Buf2 = Buf1;
    v8 = v12;
    FreeEnumerateFeaturesResult(&Buf2);
  }
  return a2;
}
