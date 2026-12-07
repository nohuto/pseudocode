/*
 * XREFs of WmipAllocGuidEntry
 * Callers:
 *     WmipLinkDataSourceToList
 *     WmipOpenBlock
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     WmipAllocEntry
 */

_QWORD *WmipAllocGuidEntry()
{
  _QWORD *v0; // rbx
  PVOID Pool2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rax

  v0 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'pimW');
  if ( Pool2 )
  {
    v3 = WmipAllocEntry((__int64)&WmipGEChunkInfo);
    v0 = v3;
    if ( v3 )
    {
      v3[12] = Pool2;
      v3[8] = v3 + 7;
      v3[7] = v3 + 7;
      v3[6] = v3 + 5;
      v3[5] = v3 + 5;
      v3[18] = v3 + 17;
      v3[17] = v3 + 17;
      v4 = (_QWORD *)v3[12];
      v4[3] = 0LL;
      v4[5] = WmipLegacyEtwWorker;
      v4[6] = v0;
    }
    else
    {
      ExFreePoolWithTag(Pool2, 'pimW');
    }
  }
  return v0;
}
