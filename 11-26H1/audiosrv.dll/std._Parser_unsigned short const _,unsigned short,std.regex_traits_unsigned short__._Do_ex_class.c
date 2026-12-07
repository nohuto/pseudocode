/*
 * XREFs of ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z
 * Callers:
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ
 * Callees:
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF_N@Z
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Expect@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // edi
  __int64 v5; // rbx
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // r14d
  unsigned __int16 *v9; // rbp
  unsigned __int16 v10; // ax
  __int64 v11; // rcx
  __int64 v12; // r9

  v4 = a2;
  v5 = a1;
  if ( (_DWORD)a2 == 58 )
  {
    v6 = 1;
  }
  else if ( (_DWORD)a2 == 61 )
  {
    v6 = 0;
  }
  else
  {
    v6 = (_DWORD)a2 != 46 ? 0xE : 0;
  }
  v7 = *(_DWORD *)(a1 + 124);
  v8 = 0;
  v9 = *(unsigned __int16 **)a1;
  if ( v7 != 58 )
  {
    a1 = v7;
    do
    {
      v7 = a1;
      if ( (_DWORD)a1 == 61 )
      {
        break;
      }
      if ( (_DWORD)a1 == 46 )
      {
        break;
      }
      if ( (_DWORD)a1 == -1 )
      {
        break;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v5, a2, a3, a4);
      v7 = *(_DWORD *)(v5 + 124);
      ++v8;
      a1 = v7;
    }
    while ( v7 != 58 );
  }
  if ( v7 != v4 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, v6);
    __debugbreak();
  }
  switch ( v4 )
  {
    case ':':
      v10 = std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
              *(_QWORD *)(v5 + 104),
              v9,
              *(unsigned __int16 **)v5,
              BYTE1(*(_DWORD *)(v5 + 112)) & 1);
      if ( !v10 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v11, 1u);
        __debugbreak();
      }
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_named_class(
        v5 + 64,
        v10,
        0);
      break;
    case '=':
      if ( v9 == *(unsigned __int16 **)v5 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 0);
        JUMPOUT(0x18014FC37LL);
      }
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        v5 + 64,
        v9,
        *(__int16 **)v5,
        v8);
      break;
    case '.':
      if ( v9 == *(unsigned __int16 **)v5 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 0);
        __debugbreak();
      }
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        a1,
        (__int16 *)v9,
        *(__int16 **)v5,
        v8,
        (__int64 *)(*(_QWORD *)(v5 + 72) + 32LL));
      break;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v5, a2, a3, a4);
  return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Expect(
           v5,
           93LL,
           v6,
           v12);
}
