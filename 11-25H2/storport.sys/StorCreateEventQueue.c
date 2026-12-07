/*
 * XREFs of StorCreateEventQueue
 * Callers:
 *     RaidUnitAllocateResources
 * Callees:
 *     <none>
 */

__int64 __fastcall StorCreateEventQueue(_QWORD *a1)
{
  ULONG MaximumProcessorCount; // esi
  __int64 v3; // rbp
  _DWORD *Pool2; // rax
  _DWORD *v5; // rdi
  __int64 result; // rax
  char *v7; // rbx
  _QWORD *v8; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = MaximumProcessorCount;
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, (MaximumProcessorCount + 1LL) << 6, 'QPaR');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( MaximumProcessorCount )
  {
    v7 = (char *)(Pool2 + 18);
    do
    {
      *(_QWORD *)v7 = v7 - 8;
      *((_QWORD *)v7 - 1) = v7 - 8;
      KeInitializeSpinLock((PKSPIN_LOCK)v7 + 4);
      *((_DWORD *)v7 + 10) = -1;
      v8 = v7 + 8;
      *((_QWORD *)v7 + 2) = v7 + 8;
      v7 += 64;
      *v8 = v8;
      *((_QWORD *)v7 - 5) = 0LL;
      --v3;
    }
    while ( v3 );
  }
  *v5 = 0;
  v5[2] = MaximumProcessorCount;
  result = 0LL;
  v5[1] = 4;
  *a1 = v5;
  return result;
}
