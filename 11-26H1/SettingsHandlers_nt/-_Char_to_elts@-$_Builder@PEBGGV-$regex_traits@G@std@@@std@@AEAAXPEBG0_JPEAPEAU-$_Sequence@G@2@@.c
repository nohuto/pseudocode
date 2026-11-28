/*
 * XREFs of ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1800E14D0
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1800E0618 (-_Add_equiv@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800E2084 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int **a5)
{
  unsigned int **v5; // rdi
  unsigned int *v9; // rbx
  unsigned int *v10; // rcx
  unsigned int *v11; // rax

  v5 = a5;
  v9 = *a5;
  if ( !*a5 )
    goto LABEL_6;
  do
  {
    if ( a4 >= *v9 )
      break;
    v5 = (unsigned int **)(*v5 + 6);
    v9 = *v5;
  }
  while ( *v5 );
  v9 = *v5;
  v10 = *v5;
  if ( !*v5 || a4 != *v9 )
  {
LABEL_6:
    v11 = (unsigned int *)operator new(0x20uLL);
    *v11 = a4;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_QWORD *)v11 + 2) = 0LL;
    *v5 = v11;
    *((_QWORD *)v11 + 3) = v9;
    v10 = *v5;
  }
  return std::_Buf<unsigned short>::_Insert2<unsigned short const *>((__int64)(v10 + 2), a2, a3);
}
