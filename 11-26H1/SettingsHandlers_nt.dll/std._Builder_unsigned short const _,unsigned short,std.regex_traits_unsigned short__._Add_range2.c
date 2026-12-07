/*
 * XREFs of ?_Add_range2@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z
 *     ?_Insert2@?$_Buf@G@std@@QEAAXG@Z
 */

_OWORD *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range2(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rsi
  unsigned int v6; // r14d
  unsigned int v7; // ebx
  unsigned __int64 v8; // r8
  char v9; // cl
  _QWORD *v10; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *(_QWORD *)(a1 + 8);
  v6 = a3;
  v7 = a2;
  if ( a2 <= (unsigned int)a3 )
  {
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 32) )
      {
        break;
      }
      result = *(_OWORD **)(v4 + 40);
      if ( !result )
      {
        result = operator new(32LL);
        *result = 0LL;
        result[1] = 0LL;
        *(_QWORD *)(v4 + 40) = result;
      }
      v8 = (unsigned __int64)v7 >> 3;
      v9 = v7++ & 7;
      *((_BYTE *)result + v8) |= 1 << v9;
    }
    while ( v7 <= v6 );
    if ( v6 >= v7 )
    {
      if ( v6 - v7 >= *(_DWORD *)(a1 + 36) )
      {
        v10 = *(_QWORD **)(v4 + 56);
        if ( !v10 )
        {
          v10 = operator new(16LL);
          *v10 = 0LL;
          v10[1] = 0LL;
          *(_QWORD *)(v4 + 56) = v10;
        }
        std::_Buf<unsigned short>::_Insert2((__int64)v10, v7);
        return (_OWORD *)std::_Buf<unsigned short>::_Insert2(*(_QWORD *)(v4 + 56), v6);
      }
      else
      {
        do
        {
          result = (_OWORD *)std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
                               a1,
                               (unsigned __int16)v7++);
        }
        while ( v7 <= v6 );
      }
    }
  }
  return result;
}
