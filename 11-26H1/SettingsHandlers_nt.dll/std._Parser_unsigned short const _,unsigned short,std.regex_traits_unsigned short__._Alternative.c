/*
 * XREFs of ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callers:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callees:
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_Add_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXXZ
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Expect@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Alternative(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char result; // al
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // bl
  __int64 v28; // r9

  for ( result = 0; ; result = 1 )
  {
    v6 = *(unsigned int *)(a1 + 124);
    if ( (_DWORD)v6 == -1 || (_DWORD)v6 == 124 )
    {
      break;
    }
    switch ( (_DWORD)v6 )
    {
      case ')':
        if ( *(_DWORD *)(a1 + 28) )
        {
          return result;
        }
        if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v6, 5u);
          __debugbreak();
        }
        goto LABEL_7;
      case '.':
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 5);
        goto LABEL_10;
      case '\\':
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1, a2, a3, a4);
        if ( *(char *)(a1 + 128) >= 0 )
        {
          goto LABEL_23;
        }
        if ( *(_WORD *)(a1 + 120) == 98 )
        {
          v13 = 4;
          goto LABEL_19;
        }
        if ( *(_WORD *)(a1 + 120) != 66 )
        {
LABEL_23:
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(
            a1,
            v10,
            v11,
            v12);
          goto LABEL_11;
        }
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 4);
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
LABEL_20:
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1, v14, v15, v16);
        continue;
      case '[':
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1, a2, a3, a4);
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_class(a1 + 64);
        if ( *(_DWORD *)(a1 + 124) == 94 )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
            a1,
            v17,
            v18,
            v19);
        }
        if ( (*(_DWORD *)(a1 + 128) & 0x20000000) != 0 && *(_DWORD *)(a1 + 124) == 93 )
        {
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
            a1 + 64,
            93LL);
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
            a1,
            v20,
            v21,
            v22);
        }
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassRanges(
          a1,
          v17,
          v18,
          v19);
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Expect(
          a1,
          93LL,
          4LL,
          v23);
        goto LABEL_11;
    }
    if ( (_DWORD)v6 != 40 )
    {
      if ( (_DWORD)v6 == 94 )
      {
        v13 = 2;
      }
      else
      {
        if ( (_DWORD)v6 != 36 )
        {
          if ( (_DWORD)v6 == 63 || (unsigned int)(v6 - 42) <= 1 || (_DWORD)v6 == 123 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v6, 0xAu);
            __debugbreak();
          }
          if ( (_DWORD)v6 == 125 )
          {
            if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
            {
              std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(
                v6,
                v6 - 119);
              __debugbreak();
            }
LABEL_9:
            std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
              a1 + 64,
              *(_WORD *)(a1 + 120));
LABEL_10:
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1, v7, v8, v9);
LABEL_11:
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(
              a1,
              a2,
              a3,
              a4);
            continue;
          }
LABEL_7:
          if ( (_DWORD)v6 == 93 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v6, 4u);
            __debugbreak();
          }
          goto LABEL_9;
        }
        v13 = 3;
      }
LABEL_19:
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, v13);
      goto LABEL_20;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1, a2, a3, a4);
    v27 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(
            (_DWORD *)a1,
            v24,
            v25,
            v26);
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Expect(a1, 41LL, 5LL, v28);
    if ( v27 )
    {
      goto LABEL_11;
    }
  }
  return result;
}
