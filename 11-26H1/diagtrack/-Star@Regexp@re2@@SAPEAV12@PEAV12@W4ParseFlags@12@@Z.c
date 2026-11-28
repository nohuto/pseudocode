/*
 * XREFs of ?Star@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@@Z @ 0x18021A310
 * Callers:
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x180227E00 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Regexp::Star(__int64 a1, unsigned int a2)
{
  return re2::Regexp::StarPlusOrQuest(7LL, a1, a2);
}
