/*
 * XREFs of ?Plus@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x180219B30
 * Callers:
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x180227E00 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Regexp::Plus(__int64 a1, unsigned int a2)
{
  return re2::Regexp::StarPlusOrQuest(8LL, a1, a2);
}
