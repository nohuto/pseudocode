/*
 * XREFs of isStateCompatible
 * Callers:
 *     LZ4HC_compress_generic_dictCtx
 * Callees:
 *     <none>
 */

__int64 __fastcall isStateCompatible(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // ecx
  int v4; // edx
  __int64 v5; // xmm0_8
  unsigned int v6; // eax

  v2 = *(__int16 *)(a1 + 262180);
  v3 = 9;
  if ( v2 >= 1 )
  {
    if ( v2 > 12 )
    {
      v2 = 12;
    }
  }
  else
  {
    v2 = 9;
  }
  v4 = *(__int16 *)(a2 + 262180);
  v5 = *(__int64 *)((char *)qword_140036360 + 12 * v2);
  v6 = 0;
  if ( v4 >= 1 )
  {
    v3 = v4;
    if ( v4 > 12 )
    {
      v3 = 12;
    }
  }
  LOBYTE(v6) = (unsigned int)*(__int64 *)((char *)qword_140036360 + 12 * v3) == 0;
  return ((_DWORD)v5 != 0) ^ v6;
}
