/*
 * XREFs of ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z
 * Callers:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z
 * Callees:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CbsSession::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int128 Buf2; // [rsp+20h] [rbp-41h] BYREF
  __int128 v9; // [rsp+30h] [rbp-31h]
  _QWORD v10[3]; // [rsp+48h] [rbp-19h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-1h] BYREF
  __int128 Buf1; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v13; // [rsp+80h] [rbp+1Fh]
  __int64 *v14; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  v14 = a2;
  v10[1] = 0LL;
  v10[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
  v10[2] = 0LL;
  v14 = v10;
  v11[0] = &v14;
  v11[1] = 1LL;
  Buf1 = 0LL;
  v13 = 0LL;
  Buf2 = 0LL;
  v9 = 0LL;
  if ( memcmp_0(&Buf1, &Buf2, 0x20uLL) )
  {
    RtlRaiseStatus(STATUS_INTERNAL_ERROR);
  }
  v5 = EnumerateFeatures(a1, 3LL, (__int64)v11, (__int64)&Buf1);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v5,
      Buf2);
  }
  Buf2 = Buf1;
  v9 = v13;
  CbsSession::FeatureVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
    (__int64)retaddr,
    a2,
    (__int64)&Buf2);
  Buf2 = 0LL;
  v9 = 0LL;
  if ( memcmp_0(&Buf1, &Buf2, 0x20uLL) )
  {
    Buf2 = Buf1;
    v9 = v13;
    FreeEnumerateFeaturesResult((__int64)&Buf2, v6);
  }
  return a2;
}
