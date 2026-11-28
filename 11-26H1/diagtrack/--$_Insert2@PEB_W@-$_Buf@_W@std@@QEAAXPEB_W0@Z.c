/*
 * XREFs of ??$_Insert2@PEB_W@?$_Buf@_W@std@@QEAAXPEB_W0@Z @ 0x18026B2F8
 * Callers:
 *     ?_Char_to_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x18026F5DC (-_Char_to_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU-$_Sequence@_.c)
 * Callees:
 *     ?_Insert2@?$_Buf@_W@std@@QEAAX_W@Z @ 0x1801F621C (-_Insert2@-$_Buf@_W@std@@QEAAX_W@Z.c)
 */

__int64 __fastcall std::_Buf<wchar_t>::_Insert2<wchar_t const *>(__int64 a1, __int16 *a2, __int16 *a3)
{
  __int16 *v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
      result = std::_Buf<wchar_t>::_Insert2(a1, *v4++);
    while ( v4 != a3 );
  }
  return result;
}
