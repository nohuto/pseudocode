/*
 * XREFs of NtfsMftViewExpandCounterArrayHeads @ 0x14004C8EC
 * Callers:
 *     NtfsReferenceMftView @ 0x1401591E0 (NtfsReferenceMftView.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

void __fastcall NtfsMftViewExpandCounterArrayHeads(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v4; // esi
  char *PoolWithTag; // rbx

  v2 = *(_DWORD *)(a1 + 7472);
  v4 = (a2 - v2 + 8) & 0xFFFFFFF8;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 16LL * (v4 + v2), 0x3066744Eu);
  memset(&PoolWithTag[16 * *(unsigned int *)(a1 + 7472)], 0, 16LL * v4);
  memmove(PoolWithTag, *(const void **)(a1 + 7480), 16LL * *(unsigned int *)(a1 + 7472));
  ExFreePoolWithTag(*(PVOID *)(a1 + 7480), 0);
  *(_DWORD *)(a1 + 7472) += v4;
  *(_QWORD *)(a1 + 7480) = PoolWithTag;
}
