/*
 * XREFs of ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18012AD98
 * Callers:
 *     ??$regex_replace@V?$regex_traits@_W@std@@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@PEB_WW4match_flag_type@regex_constants@0@@Z @ 0x18012AC8C (--$regex_replace@V-$regex_traits@_W@std@@_WU-$char_traits@_W@2@V-$allocator@_W@2@@std@@YA-AV-$ba.c)
 * Callees:
 *     ??$_Copy_unchecked@PEB_WPEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x18007C228 (--$_Copy_unchecked@PEB_WPEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18012AF5C (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18012B5A8 (--$_Format_default@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Format_sed@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x1801E972C (--$_Format_sed@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@V-$b.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Regex_replace1<std::back_insert_iterator<std::wstring>,wchar_t const *,std::regex_traits<wchar_t>,wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int16 *a4,
        __int64 a5,
        _QWORD *a6)
{
  __int16 *v7; // rsi
  int v10; // r14d
  _QWORD *v11; // rdi
  __int64 *v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r8
  _QWORD **v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v23; // [rsp+20h] [rbp-81h]
  char v24; // [rsp+30h] [rbp-71h] BYREF
  __int64 v25; // [rsp+40h] [rbp-61h] BYREF
  char v26; // [rsp+48h] [rbp-59h]
  __int128 v27; // [rsp+50h] [rbp-51h]
  __int128 v28; // [rsp+60h] [rbp-41h]
  __int16 *v29; // [rsp+70h] [rbp-31h]
  char v30; // [rsp+78h] [rbp-29h]
  __int128 v31; // [rsp+80h] [rbp-21h]
  char v32; // [rsp+90h] [rbp-11h]
  _QWORD v33[2]; // [rsp+98h] [rbp-9h] BYREF
  char v34; // [rsp+A8h] [rbp+7h]
  __int64 v35; // [rsp+F0h] [rbp+4Fh] BYREF
  char v36; // [rsp+100h] [rbp+5Fh] BYREF

  v7 = (__int16 *)a3;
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
  if ( (unsigned __int8)std::_Regex_search2<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
                          a3,
                          (_DWORD)a4,
                          (unsigned int)&v25,
                          a5,
                          0,
                          a3) )
  {
    v11 = a6;
    do
    {
      v12 = std::_Copy_unchecked<wchar_t const *,wchar_t const *,std::back_insert_iterator<std::wstring>>(
              &v35,
              *((__int16 **)&v28 + 1),
              v29,
              a2);
      v13 = v11;
      if ( v11[3] > 7uLL )
        v13 = (_QWORD *)*v11;
      LODWORD(v14) = (_DWORD)v11;
      if ( v11[3] > 7uLL )
        v14 = *v11;
      v23 = (__int64)v13 + 2 * v11[2];
      v15 = *v12;
      if ( (v10 & 0x400) != 0 )
        v16 = (_QWORD **)std::_Format_sed<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                           (unsigned int)&v36,
                           (unsigned int)&v25,
                           v15,
                           v14,
                           v23);
      else
        v16 = (_QWORD **)std::_Format_default<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                           (unsigned int)&v24,
                           (unsigned int)&v25,
                           v15,
                           v14,
                           v23);
      a2 = *v16;
      v17 = (_QWORD *)v27;
      v18 = v33;
      if ( *((_QWORD *)&v27 + 1) != (_QWORD)v27 )
        v18 = (_QWORD *)v27;
      v7 = (__int16 *)v18[1];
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
      v20 = v19[1];
      if ( *v17 != v20 )
        v10 |= 0x100u;
      v21 = 0x2000;
      if ( *v17 != v20 )
        v21 = 0;
    }
    while ( (unsigned __int8)std::_Regex_search2<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
                               (_DWORD)v7,
                               (_DWORD)a4,
                               (unsigned int)&v25,
                               a5,
                               v10 | (unsigned int)v21,
                               (__int64)v7) );
  }
  *a1 = *std::_Copy_unchecked<wchar_t const *,wchar_t const *,std::back_insert_iterator<std::wstring>>(&v35, v7, a4, a2);
  if ( (_QWORD)v27 )
    std::_Deallocate<16>(v27, 8 * ((__int64)(v28 - v27) >> 3));
  return a1;
}
