/*
 * XREFs of HalpDmaFreeCrashdumpRegistersInternal
 * Callers:
 *     HalDmaFreeCrashDumpRegistersEx
 *     HalpDmaFreeChildAdapter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaFreeMapRegisters
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall HalpDmaFreeCrashdumpRegistersInternal(__int64 a1, signed int a2, unsigned int a3)
{
  KIRQL CurrentIrql; // r14
  __int64 v5; // rbp
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 v9; // rax
  __int64 v10; // rdi
  char v11; // al
  _DWORD *v12; // rdx
  __int64 v13; // r8
  char v14; // cl
  _QWORD *v16; // rbx
  __int64 v17; // rax
  _QWORD *v18; // rdx
  __int64 *v19; // rdx
  __int64 *v20; // rax
  __int64 *v21; // rcx
  __int64 **v22; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( !a1 || (unsigned int)a2 > 1 )
  {
    return 3221225485LL;
  }
  v5 = a2;
  v6 = *(_DWORD *)(a1 + 4LL * a2 + 280);
  if ( v6 < a3 )
  {
    return 3221225473LL;
  }
  v7 = v6 - a3;
  *(_DWORD *)(a1 + 4LL * a2 + 280) = v7;
  if ( !v7 )
  {
    if ( *(_DWORD *)(a1 + 4LL * a2 + 272) )
    {
      v9 = *(_QWORD *)(a1 + 8LL * a2 + 256);
      if ( v9 )
      {
        *(_QWORD *)(v9 + 56) = v9;
      }
      if ( *(_DWORD *)(a1 + 520) == 3 )
      {
        _mm_lfence();
        v10 = *(_QWORD *)(a1 + 8LL * a2 + 256);
        guard_dispatch_icall_no_overrides(v10 + 24);
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v10 + 24));
        *(_BYTE *)(v10 + 64) = 0;
      }
      HalpDmaFreeMapRegisters(a1, *(_QWORD *)(a1 + 8 * v5 + 256), *(_DWORD *)(a1 + 4 * v5 + 272));
      *(_QWORD *)(a1 + 8 * v5 + 256) = 0LL;
      *(_DWORD *)(a1 + 4 * v5 + 272) = 0;
    }
    v11 = 1;
    v12 = (_DWORD *)(a1 + 280);
    v13 = 2LL;
    do
    {
      v14 = 0;
      if ( *v12++ == 0 )
      {
        v14 = v11;
      }
      v11 = v14;
      --v13;
    }
    while ( v13 );
    if ( v14 )
    {
      if ( !CurrentIrql )
      {
        CurrentIrql = KeAcquireSpinLockRaiseToDpc(&HalpDmaHibernateAdaptersLock);
      }
      v16 = (_QWORD *)(a1 + 288);
      v17 = *(_QWORD *)(a1 + 288);
      if ( *(_QWORD *)(v17 + 8) != a1 + 288 || (v18 = *(_QWORD **)(a1 + 296), (_QWORD *)*v18 != v16) )
      {
LABEL_35:
        __fastfail(3u);
      }
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      if ( !CurrentIrql )
      {
        KeReleaseSpinLock(&HalpDmaHibernateAdaptersLock, 0);
      }
      *(_QWORD *)(a1 + 296) = a1 + 288;
      *v16 = v16;
      if ( !CurrentIrql )
      {
        CurrentIrql = KeAcquireSpinLockRaiseToDpc(&HalpDmaShadowDumpAdaptersLock);
      }
      v19 = (__int64 *)HalpDmaShadowDumpAdapters;
      while ( v19 != &HalpDmaShadowDumpAdapters )
      {
        v20 = v19;
        v21 = v19;
        v19 = (__int64 *)*v19;
        if ( *(v20 - 1) == a1 )
        {
          if ( (__int64 *)v19[1] != v20 )
          {
            goto LABEL_35;
          }
          v22 = (__int64 **)v20[1];
          if ( *v22 != v21 )
          {
            goto LABEL_35;
          }
          *v22 = v19;
          v19[1] = (__int64)v22;
        }
      }
      if ( !CurrentIrql )
      {
        KeReleaseSpinLock(&HalpDmaShadowDumpAdaptersLock, 0);
      }
    }
  }
  return 0LL;
}
