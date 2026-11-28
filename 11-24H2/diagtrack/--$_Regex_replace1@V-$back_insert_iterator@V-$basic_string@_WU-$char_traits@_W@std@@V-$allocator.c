/*
 * XREFs of ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180177B94
 * Callers:
 *     ??$regex_replace@V?$regex_traits@_W@std@@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@PEB_WW4match_flag_type@regex_constants@0@@Z @ 0x180177A9C (--$regex_replace@V-$regex_traits@_W@std@@_WU-$char_traits@_W@2@V-$allocator@_W@2@@std@@YA-AV-$ba.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1801777A4 (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ??$_Copy_unchecked@PEB_WPEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x18017790C (--$_Copy_unchecked@PEB_WPEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x180347EBC (--$_Format_default@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@.c)
 *     ??$_Format_sed@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x180348088 (--$_Format_sed@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@V-$b.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Regex_replace1<std::back_insert_iterator<std::wstring>,wchar_t const *,std::regex_traits<wchar_t>,wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 *a5,
        __int64 a6)
{
  unsigned __int16 *v7; // rdi
  int v10; // r15d
  __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 *v14; // r8
  __int64 v15; // r8
  _QWORD **v16; // rax
  __int64 *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v23; // [rsp+20h] [rbp-81h]
  char v24; // [rsp+30h] [rbp-71h] BYREF
  __int64 v25; // [rsp+40h] [rbp-61h] BYREF
  char v26; // [rsp+48h] [rbp-59h]
  __int128 v27; // [rsp+50h] [rbp-51h]
  __int128 v28; // [rsp+60h] [rbp-41h]
  __int64 v29; // [rsp+70h] [rbp-31h]
  char v30; // [rsp+78h] [rbp-29h]
  __int128 v31; // [rsp+80h] [rbp-21h]
  char v32; // [rsp+90h] [rbp-11h]
  _QWORD v33[2]; // [rsp+98h] [rbp-9h] BYREF
  char v34; // [rsp+A8h] [rbp+7h]
  __int64 v35; // [rsp+F0h] [rbp+4Fh] BYREF
  char v36; // [rsp+100h] [rbp+5Fh] BYREF

  v7 = a3;
  v25 = 0LL;
  v26 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v31 = 0LL;
  v32 = 0;
  v33[0] = 0LL;
  v33[1] = 0LL;
  v34 = 0;
  v10 = 0;
  if ( std::_Regex_search2<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
         a3,
         a4,
         (__int64)&v25,
         a5,
         0,
         (__int64)a3) )
  {
    v11 = a6;
    do
    {
      std::_Copy_unchecked<wchar_t const *,wchar_t const *,std::back_insert_iterator<std::wstring>>(
        &v35,
        *((__int64 *)&v28 + 1),
        v29,
        a2);
      v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v11);
      v23 = v12 + 2 * v13;
      v15 = *v14;
      if ( (v10 & 0x400) != 0 )
        v16 = (_QWORD **)std::_Format_sed<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                           (unsigned int)&v36,
                           (unsigned int)&v25,
                           v15,
                           v12,
                           v23);
      else
        v16 = (_QWORD **)std::_Format_default<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                           (unsigned int)&v24,
                           (unsigned int)&v25,
                           v15,
                           v12,
                           v23);
      a2 = *v16;
      v17 = (__int64 *)v27;
      v18 = v33;
      if ( *((_QWORD *)&v27 + 1) != (_QWORD)v27 )
        v18 = (_QWORD *)v27;
      v7 = (unsigned __int16 *)v18[1];
      if ( v7 == a4 )
        break;
      if ( *((_QWORD *)&v27 + 1) == (_QWORD)v27 )
      {
        v17 = v33;
        v19 = v33;
      }
      else
      {
        v19 = (_QWORD *)v27;
      }
      v20 = *v17;
      if ( v20 != v19[1] )
        v10 |= 0x100u;
      v21 = 0x2000;
      if ( v20 != v19[1] )
        v21 = 0;
    }
    while ( std::_Regex_search2<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
              v7,
              a4,
              (__int64)&v25,
              a5,
              v10 | v21,
              (__int64)v7) );
  }
  *a1 = *std::_Copy_unchecked<wchar_t const *,wchar_t const *,std::back_insert_iterator<std::wstring>>(
           &v35,
           (__int64)v7,
           (__int64)a4,
           a2);
  if ( (_QWORD)v27 )
    std::_Deallocate<16,0>((char *)v27, (const struct std::nothrow_t *)(8 * ((__int64)(v28 - v27) >> 3)));
  return a1;
}
