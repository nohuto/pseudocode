/*
 * XREFs of ?FindOptimalRowSpacing@@YAJPEBHHHPEAJ@Z @ 0x180467EFC
 * Callers:
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1801E25EC (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 * Callees:
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x18022E1E8 (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x1804689FC (-GetSmallestSpacingMaxBound@@YAHPEBHHH@Z.c)
 */

__int64 __fastcall FindOptimalRowSpacing(const int *a1, int a2, int a3, int *a4)
{
  __int64 v4; // rbx
  int SmallestSpacingMaxBound; // edi
  int v9; // r8d
  int v10; // r10d
  __int64 i; // r11
  int v12; // eax
  __int64 v13; // r11
  __int64 result; // rax

  v4 = a2;
  SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(a1, a2, a3);
  v10 = v9;
  for ( i = 0LL; i < v4; i = v13 + 1 )
  {
    v12 = CalculateOptimalRowSpacing(a1[i], a3);
    if ( v12 > SmallestSpacingMaxBound )
    {
      v10 = SmallestSpacingMaxBound;
      break;
    }
    if ( v12 > v10 )
      v10 = v12;
  }
  result = 0LL;
  *a4 = v10;
  return result;
}
