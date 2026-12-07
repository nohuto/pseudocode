/*
 * XREFs of CleanupConnectionSocketContext
 * Callers:
 *     CreatePartition
 * Callees:
 *     FseDereference
 */

void __fastcall CleanupConnectionSocketContext(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rcx

  v1 = (_QWORD *)(a1 - 8);
  ExDeleteTimer(*(PEX_TIMER *)(a1 - 8 + 208), 1u, 1u, 0LL);
  v2 = v1[21];
  v1[21] = 0LL;
  FseDereference(v2 + 88);
  ExFreePoolWithTag(v1, 'cSsF');
}
