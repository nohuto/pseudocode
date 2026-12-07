/*
 * XREFs of ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Insert2@?$_Buf@G@std@@QEAAXG@Z
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        __int64 a1,
        __int16 *a2,
        __int16 *a3,
        unsigned int a4,
        __int64 *a5)
{
  __int64 result; // rax
  _DWORD *v10; // rsi
  __int64 v11; // rdi

  while ( 1 )
  {
    result = *a5;
    if ( !*a5 || a4 >= *(_DWORD *)result )
    {
      break;
    }
    a5 = (__int64 *)(result + 24);
  }
  v10 = (_DWORD *)*a5;
  if ( !*a5 || a4 != *v10 )
  {
    result = (__int64)operator new(0x20uLL);
    if ( result )
    {
      *(_DWORD *)result = a4;
      *(_QWORD *)(result + 8) = 0LL;
      *(_QWORD *)(result + 16) = 0LL;
    }
    *a5 = result;
    *(_QWORD *)(result + 24) = v10;
  }
  v11 = *a5;
  while ( a2 != a3 )
  {
    result = std::_Buf<unsigned short>::_Insert2(v11 + 8, *a2++);
  }
  return result;
}
