/*
 * XREFs of PopEtEnergyTrackerCleanupAggregates
 * Callers:
 *     PopEtEnergyTrackerCleanup
 *     PopEtEnergyTrackerQuery
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     PopEtAggregateKeyCleanup
 */

__int64 *__fastcall PopEtEnergyTrackerCleanupAggregates(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 *v3; // rbx
  __int64 *result; // rax
  __int64 *v5; // rbp
  __int64 *i; // rcx

  v1 = *(__int64 **)(a1 + 56);
  v3 = v1;
  while ( v3 )
  {
    v3 = (__int64 *)*v3;
    if ( ((unsigned __int8)v3 & 1) != 0 )
    {
      break;
    }
LABEL_7:
    result = v3;
    if ( !v3 )
    {
      return result;
    }
    v5 = v3;
    for ( i = v1; (*i & 1) == 0; i = (__int64 *)*i )
    {
      if ( (__int64 *)*i == v3 )
      {
        *i = *v3;
        --*(_DWORD *)(a1 + 48);
        *v3 |= 0x8000000000000002uLL;
        v3 = i;
        goto LABEL_12;
      }
    }
    v5 = 0LL;
LABEL_12:
    if ( v5 == (__int64 *)(a1 + 80) )
    {
      *(_DWORD *)(a1 + 644) &= ~4u;
      memset_0((void *)(a1 + 128), 0, 0x1B8uLL);
      *(_OWORD *)(a1 + 568) = 0LL;
      *(_QWORD *)(a1 + 584) = 0LL;
    }
    else
    {
      PopEtAggregateKeyCleanup(v5 + 2);
      ExFreePoolWithTag(v5, 'TEoP');
    }
  }
  ++v1;
  result = *(__int64 **)(a1 + 56);
  while ( v1 < &result[(unsigned __int64)*(unsigned int *)(a1 + 52) >> 5] )
  {
    v3 = (__int64 *)*v1;
    if ( (*v1 & 1) == 0 )
    {
      goto LABEL_7;
    }
    ++v1;
  }
  return result;
}
