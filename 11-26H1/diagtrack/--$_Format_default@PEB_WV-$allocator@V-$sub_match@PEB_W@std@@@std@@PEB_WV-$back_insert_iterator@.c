/*
 * XREFs of ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18012B5A8
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18012AD98 (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18007AF3C (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Copy_unchecked@PEB_WPEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x18007C228 (--$_Copy_unchecked@PEB_WPEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 */

_QWORD *__fastcall std::_Format_default<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int16 *a4,
        __int16 *a5)
{
  __int16 *v5; // rdi
  __int16 v9; // dx
  __int16 *v10; // r14
  __int16 **v11; // rcx
  __int16 *v12; // r8
  __int16 *v13; // rdx
  char *v14; // rcx
  unsigned int v16; // ecx
  int v17; // edx
  char v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rax
  char v21; // [rsp+20h] [rbp-58h] BYREF
  char v22; // [rsp+80h] [rbp+8h] BYREF
  char v23; // [rsp+90h] [rbp+18h] BYREF
  char v24; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  if ( a4 != a5 )
  {
    while ( 1 )
    {
      v9 = *v5;
      v10 = ++v5;
      if ( v9 != 36 )
        goto LABEL_27;
      if ( v10 == a5 )
      {
        std::wstring::push_back(a3, 36);
        goto LABEL_12;
      }
      v5 = v10 + 1;
      if ( *v10 == 36 )
      {
        v9 = 36;
LABEL_27:
        std::wstring::push_back(a3, v9);
        goto LABEL_11;
      }
      if ( *v10 == 96 )
        break;
      if ( *v10 == 39 )
      {
        v12 = (__int16 *)a2[9];
        v14 = &v23;
        v13 = (__int16 *)a2[8];
        goto LABEL_10;
      }
      if ( *v10 == 38 )
      {
        v11 = (__int16 **)a2[2];
        if ( (__int16 **)a2[3] != v11 )
        {
          v12 = v11[1];
          v13 = *v11;
          v14 = &v24;
LABEL_10:
          a3 = (_QWORD *)*std::_Copy_unchecked<wchar_t const *,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                            v14,
                            v13,
                            v12,
                            a3);
        }
      }
      else
      {
        if ( (unsigned __int16)(*v10 - 48) > 9u )
        {
          std::wstring::push_back(a3, 36);
          v9 = *v10;
          goto LABEL_27;
        }
        v16 = (unsigned __int16)*v10 - 48;
        if ( v5 == a5 || (v17 = (unsigned __int16)*v5, (unsigned __int16)(v17 - 48) > 9u) )
        {
          v18 = 0;
        }
        else
        {
          v18 = 1;
          ++v5;
          v16 = v17 + 2 * (5 * v16 - 24);
        }
        if ( v16 )
        {
          v19 = a2[2];
          if ( v16 >= 0xAAAAAAAAAAAAAAABuLL * ((a2[3] - v19) >> 3) )
            goto LABEL_11;
          v20 = 3LL * v16;
          v12 = *(__int16 **)(v19 + 24LL * v16 + 8);
          v14 = &v21;
          v13 = *(__int16 **)(v19 + 8 * v20);
          goto LABEL_10;
        }
        std::wstring::push_back(a3, 36);
        std::wstring::push_back(a3, 48);
        if ( v18 )
        {
          v9 = 48;
          goto LABEL_27;
        }
      }
LABEL_11:
      if ( v5 == a5 )
        goto LABEL_12;
    }
    v12 = (__int16 *)a2[6];
    v14 = &v22;
    v13 = (__int16 *)a2[5];
    goto LABEL_10;
  }
LABEL_12:
  *a1 = a3;
  return a1;
}
