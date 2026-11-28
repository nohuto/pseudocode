/*
 * XREFs of re2::AppendCCRange @ 0x1801C2420
 * Callers:
 *     re2::AppendLiteral @ 0x1801C24C0 (re2--AppendLiteral.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1801C2590 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F830 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     re2::AppendCCChar @ 0x1801C2140 (re2--AppendCCChar.c)
 */

void __fastcall re2::AppendCCRange(char *Src, int a2, int a3)
{
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  char *v8; // rax

  if ( a2 <= a3 )
  {
    re2::AppendCCChar(Src, a2);
    if ( a2 < a3 )
    {
      v6 = *((_QWORD *)Src + 3);
      v7 = *((_QWORD *)Src + 2);
      if ( v6 == v7 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          Src,
          1uLL,
          0LL,
          "-",
          1uLL);
      }
      else
      {
        *((_QWORD *)Src + 2) = v7 + 1;
        v8 = Src;
        if ( v6 > 0xF )
          v8 = *(char **)Src;
        *(_WORD *)&v8[v7] = 45;
      }
      re2::AppendCCChar(Src, a3);
    }
  }
}
