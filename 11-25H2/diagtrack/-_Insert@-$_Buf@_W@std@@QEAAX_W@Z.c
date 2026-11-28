/*
 * XREFs of ?_Insert@?$_Buf@_W@std@@QEAAX_W@Z @ 0x1800E942C
 * Callers:
 *     ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x1800A5540 (-_Add_range@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W0@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x180190AB8 (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ?_Char_to_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x1802250BC (-_Char_to_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU-$_Sequence@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Buf<wchar_t>::_Insert(unsigned int *a1, __int16 a2)
{
  unsigned int v2; // eax
  __int64 *v3; // rdi
  __int64 result; // rax
  unsigned int v7; // ebp
  __int64 v8; // rax

  v2 = a1[1];
  v3 = (__int64 *)(a1 + 2);
  if ( *a1 <= v2 )
  {
    v7 = v2 + 16;
    v8 = _o_realloc(*v3, 2LL * (v2 + 16));
    if ( !v8 )
    {
      std::_Xbad_alloc();
      __debugbreak();
      JUMPOUT(0x1800E94A4LL);
    }
    *v3 = v8;
    *a1 = v7;
  }
  result = *v3;
  *(_WORD *)(*v3 + 2LL * a1[1]++) = a2;
  return result;
}
