/*
 * XREFs of ComposeHangulLVT
 * Callers:
 *     Normalization__NormalizeCharacter
 * Callees:
 *     IsHangulLV
 */

__int64 __fastcall ComposeHangulLVT(int a1, int a2)
{
  bool v2; // al
  int v3; // r8d
  int v4; // r9d

  if ( (unsigned int)(a2 - 4520) > 0x1A )
  {
    return 0LL;
  }
  v2 = IsHangulLV(a1);
  return (v4 + v3) & (unsigned int)-v2;
}
