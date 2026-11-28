/*
 * XREFs of ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802066C0
 * Callers:
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x18021FDB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x180220290 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     __std_find_trivial_1 @ 0x1801FE220 (__std_find_trivial_1.c)
 */

__int64 __fastcall re2::StringPiece::find(re2::StringPiece *this, unsigned __int8 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  const __m128i *trivial_1; // rax
  __int64 v6; // rdx

  v3 = *((_QWORD *)this + 1);
  if ( !v3 || a3 >= v3 )
    return -1LL;
  trivial_1 = _std_find_trivial_1((const __m128i *)(*(_QWORD *)this + a3), (const __m128i *)(*(_QWORD *)this + v3), a2);
  v6 = -1LL;
  if ( trivial_1 != (const __m128i *)(*(_QWORD *)this + *((_QWORD *)this + 1)) )
    return (__int64)trivial_1 - *(_QWORD *)this;
  return v6;
}
