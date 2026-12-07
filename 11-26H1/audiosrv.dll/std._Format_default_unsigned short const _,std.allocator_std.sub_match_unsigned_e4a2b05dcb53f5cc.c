/*
 * XREFs of ??$_Format_default@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z
 * Callees:
 *     ??$_Copy_unchecked@PEBGPEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@PEBG0V10@@Z
 *     ??4?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAG@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 */

void ***__fastcall std::_Format_default<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
        void ***a1,
        _QWORD *a2,
        void **a3,
        unsigned __int16 *a4,
        void **a5,
        __int16 a6)
{
  unsigned __int16 *v6; // rdi
  __int64 v10; // rdx
  void **v11; // r14
  unsigned __int16 *v12; // r8
  void ***v13; // rcx
  unsigned __int16 *v14; // rdx
  __int128 *v15; // r8
  __int128 v16; // xmm1
  unsigned int v17; // ecx
  int v18; // edx
  char v19; // r14
  __int64 v20; // r8
  __int128 v21; // xmm1
  char v23; // [rsp+20h] [rbp-30h] BYREF
  char v24; // [rsp+28h] [rbp-28h] BYREF
  void **v25; // [rsp+90h] [rbp+40h] BYREF
  char v26; // [rsp+A0h] [rbp+50h] BYREF
  char v27; // [rsp+A8h] [rbp+58h] BYREF

  v6 = a4;
  while ( v6 != (unsigned __int16 *)a5 )
  {
    v10 = *v6;
    v11 = (void **)++v6;
    if ( (_WORD)v10 != 36 )
    {
      goto LABEL_26;
    }
    if ( v11 == a5 )
    {
      a6 = 36;
      a5 = a3;
      std::back_insert_iterator<std::wstring>::operator=(&a5, (unsigned __int16 *)&a6);
      break;
    }
    v6 = (unsigned __int16 *)v11 + 1;
    switch ( *(_WORD *)v11 )
    {
      case '$':
        a6 = 36;
        break;
      case '`':
        v12 = (unsigned __int16 *)a2[6];
        v13 = (void ***)&v26;
        v14 = (unsigned __int16 *)a2[5];
LABEL_9:
        a3 = *std::_Copy_unchecked<unsigned short const *,unsigned short const *,std::back_insert_iterator<std::wstring>>(
                v13,
                v14,
                v12,
                a3);
        continue;
      case '\'':
        v12 = (unsigned __int16 *)a2[9];
        v13 = (void ***)&v27;
        v14 = (unsigned __int16 *)a2[8];
        goto LABEL_9;
      case '&':
        v15 = (__int128 *)a2[2];
        if ( !((a2[3] - (_QWORD)v15) / 24LL) )
        {
          continue;
        }
        v16 = *v15;
        v12 = (unsigned __int16 *)*((_QWORD *)v15 + 1);
        v13 = (void ***)&v23;
        v14 = (unsigned __int16 *)v16;
        goto LABEL_9;
      default:
        if ( (unsigned __int16)(*(_WORD *)v11 - 48) > 9u )
        {
          a6 = 36;
          v25 = a3;
          std::back_insert_iterator<std::wstring>::operator=(&v25, (unsigned __int16 *)&a6);
          v10 = *(unsigned __int16 *)v11;
LABEL_26:
          std::wstring::push_back(a3, v10);
          continue;
        }
        v17 = *(unsigned __int16 *)v11 - 48;
        if ( v6 == (unsigned __int16 *)a5 || (v18 = *v6, (unsigned __int16)(v18 - 48) > 9u) )
        {
          v19 = 0;
        }
        else
        {
          v19 = 1;
          ++v6;
          v17 = v18 + 2 * (5 * v17 - 24);
        }
        if ( v17 )
        {
          v20 = a2[2];
          if ( v17 >= (unsigned __int64)((a2[3] - v20) / 24) )
          {
            continue;
          }
          v21 = *(_OWORD *)(v20 + 24LL * v17);
          v12 = *(unsigned __int16 **)(v20 + 24LL * v17 + 8);
          v13 = (void ***)&v24;
          v14 = (unsigned __int16 *)v21;
          goto LABEL_9;
        }
        a6 = 36;
        v25 = a3;
        std::back_insert_iterator<std::wstring>::operator=(&v25, (unsigned __int16 *)&a6);
        v25 = a3;
        a6 = 48;
        std::back_insert_iterator<std::wstring>::operator=(&v25, (unsigned __int16 *)&a6);
        if ( !v19 )
        {
          continue;
        }
        a6 = 48;
        break;
    }
    v25 = a3;
    std::back_insert_iterator<std::wstring>::operator=(&v25, (unsigned __int16 *)&a6);
  }
  *a1 = a3;
  return a1;
}
