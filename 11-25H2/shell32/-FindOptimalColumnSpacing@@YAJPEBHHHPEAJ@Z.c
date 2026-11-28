/*
 * XREFs of ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x180473E74
 * Callers:
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1801DD69C (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 * Callees:
 *     ?CalculateTotalGutterAcrossWorkAreas@@YAHPEBHHH@Z @ 0x1804739E0 (-CalculateTotalGutterAcrossWorkAreas@@YAHPEBHHH@Z.c)
 *     ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x180474A3C (-GetSmallestSpacingMaxBound@@YAHPEBHHH@Z.c)
 */

__int64 __fastcall FindOptimalColumnSpacing(const int *a1, int a2, int a3, int *a4)
{
  int v5; // ebx
  int SmallestSpacingMaxBound; // ebp
  int v9; // r8d
  int v10; // r9d
  int v11; // edi
  int v12; // esi
  int v13; // r13d
  int v14; // eax
  __int64 result; // rax

  v5 = a3;
  SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(a1, a2, a3);
  v10 = *a1 / v9;
  if ( v10 <= 0 )
    v10 = 1;
  v11 = v9 + *a1 % v9 / v10;
  v12 = CalculateTotalGutterAcrossWorkAreas(a1, a2, v11);
  v13 = (int)(float)((float)v5 * 0.1);
  while ( v5 < SmallestSpacingMaxBound )
  {
    if ( *a1 % v5 < v13 )
    {
      v14 = CalculateTotalGutterAcrossWorkAreas(a1, a2, v5);
      if ( v14 < v12 )
      {
        v11 = v5;
        v12 = v14;
      }
    }
    ++v5;
  }
  result = 0LL;
  *a4 = v11;
  return result;
}
