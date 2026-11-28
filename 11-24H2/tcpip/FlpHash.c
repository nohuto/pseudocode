/*
 * XREFs of FlpHash @ 0x1401130E0
 * Callers:
 *     FlpLookupGroup @ 0x140113058 (FlpLookupGroup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpHash(unsigned __int8 *a1, __int64 a2)
{
  unsigned int v2; // r8d
  int v4; // ecx

  v2 = 0;
  if ( (_WORD)a2 )
  {
    a2 = (unsigned __int16)a2;
    do
    {
      v4 = *a1++;
      v2 += v4;
      --a2;
    }
    while ( a2 );
  }
  return v2 % 0x1D;
}
