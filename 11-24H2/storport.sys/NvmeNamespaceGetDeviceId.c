/*
 * XREFs of NvmeNamespaceGetDeviceId
 * Callers:
 *     NvmeNamespaceQueryIdIrp
 * Callees:
 *     __security_check_cookie
 *     RaFixupIds
 *     RaidAllocatePool
 *     RaidRemoveTrailingBlanks
 *     RtlStringCchPrintfW
 */

__int64 __fastcall NvmeNamespaceGetDeviceId(__int64 a1, wchar_t **a2)
{
  wchar_t *Pool; // rbx
  __int64 v5; // rdx
  unsigned int v6; // r10d
  _OWORD v8[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h]

  Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x80uLL, 0x49446152u, *(void **)(a1 + 8));
  if ( Pool )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 592LL);
    v8[0] = *(_OWORD *)(v5 + 24);
    v8[1] = *(_OWORD *)(v5 + 40);
    v9 = *(_QWORD *)(v5 + 56);
    RaidRemoveTrailingBlanks((__int64)v8, 41);
    RtlStringCchPrintfW(Pool, 0x40uLL, L"NVME\\%hs&Prod_%hs", "Disk", v8);
    RaFixupIds(Pool, 0, 0x40u);
  }
  else
  {
    v6 = -1073741801;
  }
  *a2 = Pool;
  return v6;
}
