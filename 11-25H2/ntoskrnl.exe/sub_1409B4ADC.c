/*
 * XREFs of sub_1409B4ADC
 * Callers:
 *     sub_1409B3D48
 * Callees:
 *     ExGenRandom
 *     sub_1409B4B80
 */

__int64 __fastcall sub_1409B4ADC(__int64 a1, int a2, __int64 *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  unsigned int v7; // edi
  unsigned int v8; // r15d

  v3 = 0LL;
  v4 = 0;
  if ( a2 )
  {
    v7 = (unsigned int)(a2 + 63) >> 6;
    if ( v7 + 1 > 0x400 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (ExGenRandom(1) & 0x7FFFFFFFuLL) % (1024 - v7);
    v3 = sub_1409B4B80(a1, v8, 1024 - (v7 + 1), v7);
    if ( !v3 )
    {
      v3 = sub_1409B4B80(a1, 0, v8, v7);
    }
  }
  if ( a3 )
  {
    *a3 = v3;
  }
  return v4;
}
