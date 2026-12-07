/*
 * XREFs of KiTestNodeAffinity
 * Callers:
 *     KiUpdateNodeAffinitizedFlag
 * Callees:
 *     <none>
 */

__int64 __fastcall KiTestNodeAffinity(ULONG *a1)
{
  unsigned __int16 v1; // r8
  ULONG *v2; // r10
  unsigned __int16 i; // dx
  unsigned __int16 j; // dx
  unsigned __int64 k; // r8
  unsigned __int64 v7; // rax
  __int64 v8; // r10

  v1 = KeActiveProcessors;
  if ( *(_WORD *)a1 >= (unsigned __int16)KeActiveProcessors )
  {
    v2 = a1;
  }
  else
  {
    v2 = &KeActiveProcessors;
    v1 = *(_WORD *)a1;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v1 )
    {
      while ( i < *(_WORD *)v2 )
      {
        if ( *(_QWORD *)&v2[2 * i + 2] )
        {
          goto LABEL_11;
        }
        ++i;
      }
      return 1LL;
    }
    if ( *(_QWORD *)&a1[2 * i + 2] != *((_QWORD *)&KeActiveProcessors + i + 1) )
    {
      break;
    }
  }
LABEL_11:
  if ( (unsigned __int16)KeNumberNodes > 1u )
  {
    for ( j = 0; j < *(_WORD *)a1; ++j )
    {
      for ( k = *(_QWORD *)&a1[2 * j + 2]; k; k &= ~v8 )
      {
        _BitScanReverse64(&v7, k);
        v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock
                                     + *((unsigned int *)qword_140F23608 + 64 * j + (unsigned int)v7))
                                   + 192LL)
                       + 128LL);
        if ( (k & v8) != v8 )
        {
          return 0LL;
        }
      }
    }
    return 1LL;
  }
  return 0LL;
}
