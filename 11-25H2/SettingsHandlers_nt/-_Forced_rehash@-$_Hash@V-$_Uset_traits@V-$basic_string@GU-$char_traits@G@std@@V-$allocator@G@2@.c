/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800577B4
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180091E60 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?SetNeuralVoices@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAXV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DAB94 (-SetNeuralVoices@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAXV-$unordered_set@V-$ba.c)
 *     ?SetNeuralVoices@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAXV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800E5934 (-SetNeuralVoices@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAXV-$unordered_set@V-$bas.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800495CC (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180056790 (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$_Uhash_compare@V-$basi.c)
 */

char __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  char *v8; // r11
  char *v9; // r10
  char *v10; // rsi
  _QWORD *v11; // r8
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rbp
  __int64 v16; // rdi
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  char **v20; // rdx
  _QWORD *v21; // rcx
  _QWORD *v22; // r14
  __int64 v23; // r8
  char **v24; // rdx
  _QWORD *v25; // rcx
  char **v26; // rdx
  _QWORD *v27; // rcx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v6,
    v4);
  a1[7] = v6;
  LOBYTE(v7) = v6 - 1;
  a1[6] = v6 - 1;
  v8 = *(char **)a1[1];
LABEL_4:
  while ( 1 )
  {
    v9 = v8;
    if ( v8 == (char *)v4 )
      return v7;
    v8 = *(char **)v8;
    v10 = v9 + 16;
    v11 = v9 + 16;
    if ( *((_QWORD *)v9 + 5) > 7uLL )
      v11 = *(_QWORD **)v10;
    v12 = 0LL;
    v13 = 0xCBF29CE484222325uLL;
    v14 = 2LL * *((_QWORD *)v9 + 4);
    if ( v14 )
    {
      do
      {
        v7 = *((unsigned __int8 *)v11 + v12++);
        v13 = 0x100000001B3LL * (v7 ^ v13);
      }
      while ( v12 < v14 );
    }
    v15 = a1[3];
    v16 = 2 * (v13 & a1[6]);
    if ( *(_QWORD *)(v15 + 16 * (v13 & a1[6])) == v4 )
    {
      *(_QWORD *)(v15 + 16 * (v13 & a1[6])) = v9;
      goto LABEL_11;
    }
    v17 = *(_QWORD **)(v15 + 16 * (v13 & a1[6]) + 8);
    LOBYTE(v7) = std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
                   v13,
                   v9 + 16,
                   v17 + 2);
    if ( (_BYTE)v7 )
    {
      v22 = v17;
      while ( *(_QWORD **)(v15 + 8 * v16) != v22 )
      {
        v17 = (_QWORD *)v17[1];
        v22 = v17;
        if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
                v18,
                v10,
                v17 + 2) )
        {
          v23 = *v17;
          v24 = (char **)*((_QWORD *)v9 + 1);
          *v24 = v8;
          v25 = (_QWORD *)*((_QWORD *)v8 + 1);
          *v25 = v23;
          v7 = *(_QWORD *)(v23 + 8);
          *(_QWORD *)v7 = v9;
          *(_QWORD *)(v23 + 8) = v25;
          *((_QWORD *)v8 + 1) = v24;
          *((_QWORD *)v9 + 1) = v7;
          goto LABEL_4;
        }
      }
      v26 = (char **)*((_QWORD *)v9 + 1);
      *v26 = v8;
      v27 = (_QWORD *)*((_QWORD *)v8 + 1);
      *v27 = v17;
      v7 = v17[1];
      *(_QWORD *)v7 = v9;
      v17[1] = v27;
      *((_QWORD *)v8 + 1) = v26;
      *((_QWORD *)v9 + 1) = v7;
      *(_QWORD *)(v15 + 8 * v16) = v9;
    }
    else
    {
      v19 = *v17;
      if ( (char *)*v17 != v9 )
      {
        v20 = (char **)*((_QWORD *)v9 + 1);
        *v20 = v8;
        v21 = (_QWORD *)*((_QWORD *)v8 + 1);
        *v21 = v19;
        v7 = *(_QWORD *)(v19 + 8);
        *(_QWORD *)v7 = v9;
        *(_QWORD *)(v19 + 8) = v21;
        *((_QWORD *)v8 + 1) = v20;
        *((_QWORD *)v9 + 1) = v7;
      }
LABEL_11:
      *(_QWORD *)(v15 + 8 * v16 + 8) = v9;
    }
  }
}
