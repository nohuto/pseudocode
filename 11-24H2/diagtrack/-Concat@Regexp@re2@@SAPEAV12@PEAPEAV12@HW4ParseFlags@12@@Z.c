/*
 * XREFs of ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B41C0
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B92C0 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     re2::IsAnchorEnd @ 0x1801BFC50 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1801BFE40 (re2--IsAnchorStart.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1801C4E50 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1801B41F0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 */

__int64 __fastcall re2::Regexp::Concat(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v4; // [rsp+20h] [rbp-18h]

  v4 = 0;
  return re2::Regexp::ConcatOrAlternate(5LL, a1, a2, a3, v4);
}
