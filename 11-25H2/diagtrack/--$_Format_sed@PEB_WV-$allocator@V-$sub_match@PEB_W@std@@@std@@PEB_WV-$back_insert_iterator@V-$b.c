/*
 * XREFs of ??$_Format_sed@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x1803469A8
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180177A34 (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800FDFFC (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Copy_unchecked@PEB_WPEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x1801777AC (--$_Copy_unchecked@PEB_WPEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 */

_QWORD *__fastcall std::_Format_sed<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rdi
  __int16 v9; // dx
  __int64 *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  char *v13; // rcx
  int v14; // edx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  _QWORD *result; // rax
  char v18; // [rsp+60h] [rbp+8h] BYREF
  char v19; // [rsp+70h] [rbp+18h] BYREF

  v5 = a4;
  while ( v5 != a5 )
  {
    v9 = *v5++;
    if ( v9 == 38 )
    {
      v10 = *(__int64 **)(a2 + 16);
      if ( *(__int64 **)(a2 + 24) != v10 )
      {
        v11 = v10[1];
        v12 = *v10;
        v13 = &v18;
LABEL_10:
        a3 = (_QWORD *)*std::_Copy_unchecked<wchar_t const *,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                          v13,
                          v12,
                          v11,
                          a3);
      }
    }
    else
    {
      if ( v9 != 92 )
        goto LABEL_11;
      if ( v5 == a5 )
        break;
      v14 = *v5++;
      if ( (unsigned __int16)(v14 - 48) > 9u )
      {
LABEL_11:
        std::wstring::push_back(a3);
        continue;
      }
      v15 = *(_QWORD *)(a2 + 16);
      v16 = (unsigned int)(v14 - 48);
      if ( v16 < 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 24) - v15) >> 3) )
      {
        v11 = *(_QWORD *)(v15 + 24 * v16 + 8);
        v12 = *(_QWORD *)(v15 + 24 * v16);
        v13 = &v19;
        goto LABEL_10;
      }
    }
  }
  result = a1;
  *a1 = a3;
  return result;
}
