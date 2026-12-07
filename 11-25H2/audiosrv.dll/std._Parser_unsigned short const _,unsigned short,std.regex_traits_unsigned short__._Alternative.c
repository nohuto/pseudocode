/*
 * XREFs of ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callers:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callees:
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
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
        __int64 a3)
{
  char result; // al
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // bl

  result = 0;
  v5 = *(unsigned int *)(a1 + 124);
  while ( (_DWORD)v5 != -1 && (_DWORD)v5 != 124 )
  {
    switch ( (_DWORD)v5 )
    {
      case ')':
        if ( *(_DWORD *)(a1 + 28) )
        {
          return result;
        }
        if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
        {
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 5u);
          JUMPOUT(0x180132A8FLL);
        }
        goto LABEL_6;
      case '.':
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 5);
        goto LABEL_9;
      case '\\':
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
          (unsigned __int16 **)a1,
          a2,
          a3);
        if ( *(char *)(a1 + 128) >= 0 )
        {
          goto LABEL_24;
        }
        if ( *(_WORD *)(a1 + 120) == 98 )
        {
          v9 = 4;
          goto LABEL_20;
        }
        if ( *(_WORD *)(a1 + 120) != 66 )
        {
LABEL_24:
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(a1, v8);
          goto LABEL_10;
        }
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 4);
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
LABEL_21:
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
          (unsigned __int16 **)a1,
          v10,
          v11);
        goto LABEL_11;
      case '[':
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
          (unsigned __int16 **)a1,
          a2,
          a3);
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClass(a1);
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Expect(a1, 93LL, 4LL);
        goto LABEL_10;
    }
    if ( (_DWORD)v5 != 40 )
    {
      if ( (_DWORD)v5 == 94 )
      {
        v9 = 2;
      }
      else
      {
        if ( (_DWORD)v5 != 36 )
        {
          if ( (unsigned int)(v5 - 42) <= 1 || (_DWORD)v5 == 63 || (_DWORD)v5 == 123 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 0xAu);
            __debugbreak();
          }
          if ( (_DWORD)v5 == 125 )
          {
            if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
            {
              std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 6u);
              __debugbreak();
            }
LABEL_8:
            std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
              a1 + 64,
              *(_WORD *)(a1 + 120));
LABEL_9:
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
              (unsigned __int16 **)a1,
              v6,
              v7);
LABEL_10:
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(
              a1,
              a2,
              a3);
            goto LABEL_11;
          }
LABEL_6:
          if ( (_DWORD)v5 == 93 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 4u);
            __debugbreak();
          }
          goto LABEL_8;
        }
        v9 = 3;
      }
LABEL_20:
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, v9);
      goto LABEL_21;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
      (unsigned __int16 **)a1,
      a2,
      a3);
    v14 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(
            a1,
            v12,
            v13);
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Expect(a1, 41LL, 5LL);
    if ( v14 )
    {
      goto LABEL_10;
    }
LABEL_11:
    v5 = *(unsigned int *)(a1 + 124);
    result = 1;
  }
  return result;
}
