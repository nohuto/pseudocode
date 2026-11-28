/*
 * XREFs of ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x180347EBC
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180177B94 (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800FE01C (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Copy_unchecked@PEB_WPEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x18017790C (--$_Copy_unchecked@PEB_WPEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 */

_QWORD *__fastcall std::_Format_default<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rdi
  __int16 v9; // dx
  unsigned __int16 *v10; // r14
  __int64 v11; // r8
  char *v12; // rcx
  __int64 v13; // rdx
  __int64 *v14; // rcx
  unsigned int v15; // ecx
  int v16; // edx
  char v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rax
  char v21; // [rsp+20h] [rbp-58h] BYREF
  char v22; // [rsp+80h] [rbp+8h] BYREF
  char v23; // [rsp+90h] [rbp+18h] BYREF
  char v24; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  if ( a4 != a5 )
  {
    while ( 1 )
    {
      v9 = *v5++;
      if ( v9 != 36 )
        goto LABEL_24;
      v10 = v5;
      if ( v5 == a5 )
      {
        std::wstring::push_back(a3);
        goto LABEL_28;
      }
      ++v5;
      if ( *v10 == 36 )
        goto LABEL_24;
      if ( *v10 == 96 )
        break;
      if ( *v10 == 39 )
      {
        v11 = a2[9];
        v12 = &v23;
        v13 = a2[8];
        goto LABEL_22;
      }
      if ( *v10 == 38 )
      {
        v14 = (__int64 *)a2[2];
        if ( (__int64 *)a2[3] != v14 )
        {
          v11 = v14[1];
          v13 = *v14;
          v12 = &v24;
          goto LABEL_22;
        }
      }
      else
      {
        if ( (unsigned __int16)(*v10 - 48) > 9u )
        {
          std::wstring::push_back(a3);
LABEL_24:
          std::wstring::push_back(a3);
          goto LABEL_25;
        }
        v15 = *v10 - 48;
        if ( v5 == a5 || (v16 = *v5, (unsigned __int16)(v16 - 48) > 9u) )
        {
          v17 = 0;
        }
        else
        {
          v17 = 1;
          ++v5;
          v15 = v16 + 2 * (5 * v15 - 24);
        }
        if ( v15 )
        {
          v18 = a2[2];
          if ( v15 < 0xAAAAAAAAAAAAAAABuLL * ((a2[3] - v18) >> 3) )
          {
            v19 = 3LL * v15;
            v11 = *(_QWORD *)(v18 + 24LL * v15 + 8);
            v12 = &v21;
            v13 = *(_QWORD *)(v18 + 8 * v19);
            goto LABEL_22;
          }
        }
        else
        {
          std::wstring::push_back(a3);
          std::wstring::push_back(a3);
          if ( v17 )
            goto LABEL_24;
        }
      }
LABEL_25:
      if ( v5 == a5 )
        goto LABEL_28;
    }
    v11 = a2[6];
    v12 = &v22;
    v13 = a2[5];
LABEL_22:
    a3 = (_QWORD *)*std::_Copy_unchecked<wchar_t const *,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                      v12,
                      v13,
                      v11,
                      a3);
    goto LABEL_25;
  }
LABEL_28:
  *a1 = a3;
  return a1;
}
