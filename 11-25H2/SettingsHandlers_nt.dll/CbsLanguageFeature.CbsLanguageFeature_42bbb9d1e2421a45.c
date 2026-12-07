/*
 * XREFs of ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z
 * Callers:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$regex_match@U?$char_traits@G@std@@V?$allocator@G@2@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@GV?$regex_traits@G@2@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@@Z
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z
 *     ??0CbsFeature@@QEAA@PEBUFeatureResult@@@Z
 *     ??0overflow_error@std@@QEAA@PEBD@Z
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBAAEBV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@1@_K@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEBUFeatureResult@@@Z
 *     ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=7
CbsLanguageFeature *__fastcall CbsLanguageFeature::CbsLanguageFeature(
        CbsLanguageFeature *this,
        const struct FeatureResult *a2,
        __int64 a3)
{
  char v5; // r14
  _QWORD *v6; // rax
  char v7; // bl
  int v8; // edx
  _QWORD *v9; // rax
  unsigned __int64 v10; // r8
  wchar_t **v11; // r10
  __int64 v12; // r8
  wchar_t **v13; // r11
  char *v14; // rcx
  void *pExceptionObject[7]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  char v18; // [rsp+68h] [rbp-98h]
  __int128 v19; // [rsp+70h] [rbp-90h]
  __int128 v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+90h] [rbp-70h]
  char v22; // [rsp+98h] [rbp-68h]
  __int128 v23; // [rsp+A0h] [rbp-60h]
  char v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  __int64 v26; // [rsp+C0h] [rbp-40h]
  char v27; // [rsp+C8h] [rbp-38h]
  void *Src[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v29[4]; // [rsp+F0h] [rbp-10h] BYREF
  char v30[16]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v31; // [rsp+120h] [rbp+20h]
  struct std::_Node_base *v32[5]; // [rsp+130h] [rbp+30h] BYREF

  pExceptionObject[5] = this;
  v5 = 0;
  CbsFeature::CbsFeature(this, a2, a3);
  *(_OWORD *)((char *)this + 152) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 7LL;
  *((_WORD *)this + 76) = 0;
  GetCapabilityNameLanguagePair((__int64)v29, (__int64)a2);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(v32);
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v23 = 0LL;
  v24 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  if ( !std::regex_match<std::char_traits<unsigned short>,std::allocator<unsigned short>,std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>,unsigned short,std::regex_traits<unsigned short>>(
          v29,
          (__int64)&v17,
          (__int64 *)v32)
    || (v6 = std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
               (__int64)&v17,
               pExceptionObject,
               1uLL),
        v5 = 1,
        v7 = 0,
        !std::wstring::_Equal(v6, &stru_180383540)) )
  {
    v7 = 1;
  }
  if ( (v5 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate(pExceptionObject);
  }
  if ( v7 )
  {
    std::overflow_error::overflow_error(
      (std::overflow_error *)pExceptionObject,
      "CbsLanguageFeature needs to be constructed with an update that is a language feature on demand.");
    throw (std::invalid_argument *)pExceptionObject;
  }
  std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
    (__int64)&v17,
    Src,
    2uLL);
  if ( *(_BYTE *)(std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator[](
                    (__int64)&v17,
                    4uLL)
                + 16) )
  {
    v9 = std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
           (__int64)&v17,
           pExceptionObject,
           (unsigned int)(v8 - 1));
    v10 = v9[2];
    if ( v9[3] > 7uLL )
    {
      v9 = (_QWORD *)*v9;
    }
    std::wstring::append(Src, v9, v10);
    std::wstring::_Tidy_deallocate(pExceptionObject);
  }
  v11 = &off_180330160;
  do
  {
    if ( std::wstring::_Equal(Src, *v11) )
    {
      break;
    }
    v11 += 2;
  }
  while ( v11 != v13 );
  if ( v11 == v13 )
  {
    std::overflow_error::overflow_error(
      (std::overflow_error *)pExceptionObject,
      "Invalid linguistic payload name - field 'LinguisticPayloadType' in feature manifest is invalid");
    throw (std::invalid_argument *)pExceptionObject;
  }
  *((_DWORD *)this + 46) = *((_DWORD *)v11 + 2);
  v14 = (char *)this + 152;
  if ( v31 )
  {
    std::wstring::operator=(v14, v30);
  }
  else
  {
    std::wstring::assign(v14, L"zxx", v12);
  }
  std::wstring::_Tidy_deallocate(Src);
  if ( (_QWORD)v19 )
  {
    std::_Deallocate<16,0>((void *)v19, 8 * ((__int64)(v20 - v19) >> 3));
    v19 = 0LL;
    *(_QWORD *)&v20 = 0LL;
  }
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(v32);
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(v29);
  return this;
}
