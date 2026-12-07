/*
 * XREFs of WmipRegisterEtwProvider
 * Callers:
 *     WmipLinkDataSourceToList
 * Callees:
 *     ExAllocatePool2
 *     WmipQueueLegacyEtwWork
 *     WmipReferenceEntry
 */

void __fastcall WmipRegisterEtwProvider(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  _DWORD *v3; // rbx
  _DWORD *Pool2; // rax

  v2 = *(_QWORD *)(a1 + 56);
  v3 = 0LL;
  if ( ++*(_DWORD *)(v2 + 152) == 1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'pimW');
    v3 = Pool2;
    if ( !Pool2 )
    {
      return;
    }
    *(_QWORD *)(v2 + 112) = Pool2;
    Pool2[4] = 0;
  }
  else if ( *(_QWORD *)(v2 + 120) )
  {
    v3 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'pimW');
    if ( !v3 )
    {
      return;
    }
    *(_DWORD *)(a1 + 16) |= 0x200000u;
    WmipReferenceEntry(*(_QWORD *)(a1 + 64));
    v3[4] = 2;
    v3[8] = 1;
    *((_QWORD *)v3 + 5) = *(_QWORD *)(a1 + 64);
    *((_QWORD *)v3 + 3) = *(_QWORD *)(v2 + 120);
    *((_BYTE *)v3 + 36) = 1;
  }
  *(_DWORD *)(a1 + 16) |= 0x100000u;
  if ( v3 )
  {
    WmipQueueLegacyEtwWork(v3, v2, a2);
  }
}
