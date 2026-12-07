/*
 * XREFs of PopEtEnergyTrackerCleanup
 * Callers:
 *     PopEtEnergyTrackerDelete
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     PopAcquireRwLockExclusive
 *     PopEtAggregateKeyCleanup
 *     PopEtEnergyTrackerCleanupAggregates
 *     PopReleaseRwLock
 */

void __fastcall PopEtEnergyTrackerCleanup(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  unsigned int i; // esi
  void *v5; // rcx
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  __int64 *v8; // rbp
  __int64 *j; // rcx
  void *v10; // rcx
  int v11; // [rsp+40h] [rbp+8h] BYREF

  PopAcquireRwLockExclusive((unsigned __int64 *)(PopEtGlobals + 16));
  v2 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v3 = *(_QWORD **)(a1 + 8), *v3 != a1) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  *(_QWORD *)(v2 + 8) = v3;
  PopReleaseRwLock((signed __int64 *)(PopEtGlobals + 16));
  if ( *(_QWORD *)(a1 + 656) )
  {
    if ( *(int *)(PopEtGlobals + 1096) >= 0 )
    {
      if ( *(_QWORD *)(PopEtGlobals + 1088) )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 648); ++i )
        {
          v11 = *(_DWORD *)(*(_QWORD *)(a1 + 656) + 20LL * i);
          guard_dispatch_icall_no_overrides((__int64)&v11, 0LL);
        }
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 656), 'TEoP');
    *(_QWORD *)(a1 + 656) = 0LL;
  }
  PopEtEnergyTrackerCleanupAggregates(a1);
  v5 = *(void **)(a1 + 56);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'TEoP');
  }
  v6 = *(__int64 **)(a1 + 72);
  v7 = v6;
  while ( v7 )
  {
    v7 = (__int64 *)*v7;
    if ( ((unsigned __int8)v7 & 1) != 0 )
    {
      break;
    }
LABEL_18:
    if ( !v7 )
    {
      goto LABEL_26;
    }
    v8 = v7;
    for ( j = v6; (*j & 1) == 0; j = (__int64 *)*j )
    {
      if ( (__int64 *)*j == v7 )
      {
        *j = *v7;
        --*(_DWORD *)(a1 + 64);
        *v7 |= 0x8000000000000002uLL;
        v7 = j;
        goto LABEL_25;
      }
    }
    v8 = 0LL;
LABEL_25:
    PopEtAggregateKeyCleanup(v8 + 2);
    ExFreePoolWithTag(v8, 'TEoP');
  }
  for ( ++v6; (unsigned __int64)v6 < *(_QWORD *)(a1 + 72) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 68) >> 5); ++v6 )
  {
    v7 = (__int64 *)*v6;
    if ( (*v6 & 1) == 0 )
    {
      goto LABEL_18;
    }
  }
LABEL_26:
  v10 = *(void **)(a1 + 72);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'TEoP');
  }
  PopEtAggregateKeyCleanup((__int64 *)(a1 + 96));
}
