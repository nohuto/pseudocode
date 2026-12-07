/*
 * XREFs of WmipUnregisterEtwProvider
 * Callers:
 *     WmipUnlinkInstanceSetFromGuidEntry
 * Callees:
 *     ExAllocatePool2
 *     WmipQueueLegacyEtwWork
 */

void __fastcall WmipUnregisterEtwProvider(__int64 a1)
{
  ULONG_PTR v1; // rbx
  _DWORD *Pool2; // rax

  v1 = *(_QWORD *)(a1 + 56);
  if ( (*(_DWORD *)(v1 + 152))-- == 1 )
  {
    *(_QWORD *)(v1 + 112) = 0LL;
    *(_QWORD *)(v1 + 120) = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'pimW');
    if ( Pool2 )
    {
      Pool2[4] = 1;
      WmipQueueLegacyEtwWork(Pool2, v1, 0LL);
    }
  }
}
