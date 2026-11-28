/*
 * XREFs of ?_Char_to_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x18026F5DC
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x18026F348 (-_Add_equiv@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18026FCAC (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Char_to_elts(
        __int64 a1,
        __int16 *a2,
        __int16 *a3,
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
  return std::_Buf<wchar_t>::_Insert2<wchar_t const *>((__int64)(v10 + 2), a2, a3);
}
