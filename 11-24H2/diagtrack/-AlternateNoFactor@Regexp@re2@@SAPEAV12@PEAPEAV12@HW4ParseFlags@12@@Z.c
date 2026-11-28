/*
 * XREFs of ?AlternateNoFactor@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B4110
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B92C0 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1801B41F0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 */

__int64 __fastcall re2::Regexp::AlternateNoFactor(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v4; // [rsp+20h] [rbp-18h]

  v4 = 0;
  return re2::Regexp::ConcatOrAlternate(6LL, a1, a2, a3, v4);
}
