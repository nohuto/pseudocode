/*
 * XREFs of ?insert@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@2@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180026AA0
 * Callers:
 *     _lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator() @ 0x1800496EC (_lambda_d1f9de369e40499087ec9f1e5124c7e1_--operator().c)
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DC4B8 (-_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E6D64 (-_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x180028320 (--$_Find_last@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180091E60 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::insert(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // r10
  _QWORD *v7; // r9
  unsigned __int64 v8; // r11
  __int64 v9; // rbx
  unsigned __int64 i; // rcx
  __int64 v11; // rcx
  char *v12; // rdi
  char *v13; // rsi
  char *v14; // r9
  _QWORD *v15; // rcx
  char *v16; // rdx
  __int64 v17; // r8
  signed __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rcx
  float v21; // xmm0_4
  __int64 v22; // rcx
  float v23; // xmm1_4
  __int64 v24; // rax
  _QWORD *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rbx
  char *v28; // rcx
  _QWORD v30[7]; // [rsp+20h] [rbp-38h] BYREF

  v6 = a3[2];
  v7 = a3;
  v8 = a3[3];
  if ( v8 > 7 )
    v7 = (_QWORD *)*a3;
  v9 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v6; ++i )
    v9 = 0x100000001B3LL * (*((unsigned __int8 *)v7 + i) ^ (unsigned __int64)v9);
  v11 = *(_QWORD *)(a1 + 24);
  v12 = *(char **)(v11 + 16 * (*(_QWORD *)(a1 + 48) & v9) + 8);
  v13 = *(char **)(a1 + 8);
  if ( v12 == v13 )
  {
LABEL_20:
    if ( *(_QWORD *)(a1 + 16) == 0x555555555555555LL )
      std::_Xlength_error("unordered_map/set too long");
    v30[0] = a1 + 8;
    v12 = (char *)operator new(0x30uLL);
    v30[1] = v12;
    *((_OWORD *)v12 + 1) = 0LL;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 5) = 0LL;
    *((_OWORD *)v12 + 1) = *(_OWORD *)a3;
    *((_OWORD *)v12 + 2) = *((_OWORD *)a3 + 1);
    a3[2] = 0LL;
    a3[3] = 7LL;
    *(_WORD *)a3 = 0;
    v20 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v20 < 0 )
      v21 = (float)(v20 & 1 | (unsigned int)((unsigned __int64)v20 >> 1))
          + (float)(v20 & 1 | (unsigned int)((unsigned __int64)v20 >> 1));
    else
      v21 = (float)(int)v20;
    v22 = *(_QWORD *)(a1 + 56);
    if ( v22 < 0 )
    {
      v24 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v22 >> 1);
      v23 = (float)(int)v24 + (float)(int)v24;
    }
    else
    {
      v23 = (float)(int)v22;
    }
    if ( (float)(v21 / v23) > *(float *)a1 )
    {
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Rehash_for_1(a1);
      v13 = *(char **)((__int64 (__fastcall *)(__int64, _QWORD *, char *, __int64))std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>)(
                        a1,
                        v30,
                        v12 + 16,
                        v9);
    }
    v25 = (_QWORD *)*((_QWORD *)v13 + 1);
    ++*(_QWORD *)(a1 + 16);
    *(_QWORD *)v12 = v13;
    *((_QWORD *)v12 + 1) = v25;
    *v25 = v12;
    *((_QWORD *)v13 + 1) = v12;
    v26 = *(_QWORD *)(a1 + 24);
    v27 = 2 * (*(_QWORD *)(a1 + 48) & v9);
    v28 = *(char **)(v26 + 8 * v27);
    if ( v28 == *(char **)(a1 + 8) )
    {
      *(_QWORD *)(v26 + 8 * v27) = v12;
LABEL_35:
      *(_QWORD *)(v26 + 8 * v27 + 8) = v12;
      goto LABEL_36;
    }
    if ( v28 == v13 )
    {
      *(_QWORD *)(v26 + 8 * v27) = v12;
    }
    else if ( *(_QWORD **)(v26 + 8 * v27 + 8) == v25 )
    {
      goto LABEL_35;
    }
LABEL_36:
    v19 = 1;
    goto LABEL_37;
  }
  v14 = *(char **)(v11 + 16 * (*(_QWORD *)(a1 + 48) & v9));
  while ( 1 )
  {
    v15 = v12 + 16;
    if ( *((_QWORD *)v12 + 5) > 7uLL )
      v15 = (_QWORD *)*v15;
    v16 = (char *)a3;
    if ( v8 > 7 )
      v16 = (char *)*a3;
    if ( v6 == *((_QWORD *)v12 + 4) )
      break;
LABEL_16:
    if ( v12 == v14 )
    {
      v13 = v12;
      goto LABEL_20;
    }
    v12 = (char *)*((_QWORD *)v12 + 1);
  }
  v17 = v6;
  v18 = v16 - (char *)v15;
  while ( v17 )
  {
    if ( *(_WORD *)((char *)v15 + v18) != *(_WORD *)v15 )
      goto LABEL_16;
    --v17;
    v15 = (_QWORD *)((char *)v15 + 2);
  }
  v19 = 0;
LABEL_37:
  *(_QWORD *)a2 = v12;
  *(_BYTE *)(a2 + 8) = v19;
  return a2;
}
