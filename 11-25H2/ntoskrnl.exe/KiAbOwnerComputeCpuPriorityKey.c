/*
 * XREFs of KiAbOwnerComputeCpuPriorityKey
 * Callers:
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbCpuBoostOwners
 *     KiAbDeferredProcessingWorker
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbIoBoostOwners
 *     KiAbProcessThreadLocks
 *     KiAbSetMinimumThreadPriority
 * Callees:
 *     <none>
 */

char __fastcall KiAbOwnerComputeCpuPriorityKey(__int64 a1)
{
  unsigned int v1; // eax
  char v2; // r8
  char result; // al
  unsigned int v4; // r8d

  v1 = *(_DWORD *)(a1 + 80) & 0x3FFFFFFF;
  if ( v1 )
  {
    _BitScanReverse(&v4, v1);
    v2 = v4 + 1;
  }
  else
  {
    v2 = 0;
  }
  result = *(_BYTE *)(*(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16) + 563LL);
  if ( result <= v2 )
  {
    return v2;
  }
  if ( result > 30 )
  {
    return 30;
  }
  return result;
}
