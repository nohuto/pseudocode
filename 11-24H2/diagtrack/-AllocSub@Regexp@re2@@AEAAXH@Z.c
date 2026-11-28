/*
 * XREFs of ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x1801B40B0
 * Callers:
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1801B41F0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C41A0 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C4500 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18019D79C (--_U@YAPEAX_K@Z.c)
 */

void __fastcall re2::Regexp::AllocSub(re2::Regexp *this, int a2)
{
  __int16 v2; // bx
  size_t v4; // rax

  v2 = a2;
  if ( a2 <= 1 )
  {
    *((_WORD *)this + 3) = a2;
  }
  else
  {
    v4 = 8LL * a2;
    if ( !is_mul_ok(a2, 8uLL) )
      v4 = -1LL;
    *((_QWORD *)this + 1) = operator new[](v4);
    *((_WORD *)this + 3) = v2;
  }
}
