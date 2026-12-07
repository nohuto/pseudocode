/*
 * XREFs of ArbAddMmConfigRangeAsBootReserved
 * Callers:
 *     IopMemInitialize
 * Callees:
 *     RtlAddRange
 */

__int64 __fastcall ArbAddMmConfigRangeAsBootReserved(__int64 a1, __int64 a2)
{
  int v2; // r9d
  unsigned __int64 i; // rbx
  int v7; // ecx
  int v8; // eax

  v2 = 0;
  if ( !ArbMmConfigRange )
  {
    return 0LL;
  }
  for ( i = ArbMmConfigRange + 8;
        i < ArbMmConfigRange + 32 * (unsigned __int64)*(unsigned int *)(ArbMmConfigRange + 4) + 8;
        i += 32LL )
  {
    v7 = *(unsigned __int8 *)(i + 1);
    v8 = *(_DWORD *)(a1 + 32);
    if ( v7 == v8 || (_BYTE)v7 == 7 && v8 == 3 )
    {
      v2 = RtlAddRange(a2, *(_QWORD *)(i + 16), *(_QWORD *)(i + 24), 1, 1, 0LL, 0LL);
      if ( v2 < 0 )
      {
        break;
      }
    }
  }
  return (unsigned int)v2;
}
