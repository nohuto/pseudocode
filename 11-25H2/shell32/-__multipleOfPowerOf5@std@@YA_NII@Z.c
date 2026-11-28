/*
 * XREFs of ?__multipleOfPowerOf5@std@@YA_NII@Z @ 0x1805B8DD4
 * Callers:
 *     ?__f2d@std@@YA?AU__floating_decimal_32@1@II@Z @ 0x1805B890C (-__f2d@std@@YA-AU__floating_decimal_32@1@II@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::__multipleOfPowerOf5(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // r8d
  __int64 i; // kr00_8

  v2 = 0;
  for ( i = 3435973837LL * a1; a1 == 5 * (HIDWORD(i) >> 2); i = 3435973837LL * (HIDWORD(i) >> 2) )
  {
    ++v2;
    a1 = HIDWORD(i) >> 2;
  }
  return v2 >= a2;
}
