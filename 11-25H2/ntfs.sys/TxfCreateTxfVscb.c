/*
 * XREFs of TxfCreateTxfVscb
 * Callers:
 *     TxfFsctlCreateMiniversion
 *     TxfOpenFileProcessing
 *     TxfRebuildTxfStructuresForRecovery
 * Callees:
 *     Feature_1714322746__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     RtlUShortAdd
 *     TxfGetFcbInfo
 *     TxfLoadVscbFileSizes
 */

_DWORD *__fastcall TxfCreateTxfVscb(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *TableContext; // rdi
  __int64 v9; // rcx
  __int64 *FcbInfo; // rax
  __int64 v11; // rcx
  __int64 *v12; // rax

  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL), 1u);
  TableContext = ExAllocateFromLookasideListEx(&TxfVscbLookasideList);
  memset(TableContext, 0, 0x138uLL);
  *((_QWORD *)TableContext + 32) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 'mfxT');
  *TableContext = 20449046;
  *((_QWORD *)TableContext + 2) = *(_QWORD *)(a2 + 528);
  if ( a3 && (*(_DWORD *)(a1 + 428) & 4) == 0 && *(_DWORD *)(a2 + 256) == 128 )
  {
    TxfLoadVscbFileSizes(a1, (__int64)TableContext, a2);
  }
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 38),
    TxfCompareChangeEntries,
    TxfAllocateChangeEntry,
    TxfFreeTableSpace,
    TableContext);
  v9 = *((_QWORD *)TableContext + 32);
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_DWORD *)(v9 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 24), SynchronizationEvent, 0);
  if ( (unsigned int)Feature_1714322746__private_IsEnabledDeviceUsageNoInline() )
  {
    FcbInfo = TxfGetFcbInfo(*(_QWORD *)(a2 + 184), 0, a4);
    *((_QWORD *)TableContext + 13) = FcbInfo;
    if ( !FcbInfo )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x28501Au);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, 0LL, 0LL, 2641946LL);
    }
    if ( RtlUShortAdd(*((_WORD *)FcbInfo + 38), 1u, (USHORT *)FcbInfo + 38) < 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL));
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000095, 0x285025u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000095, 0LL, 0LL, 2641957LL);
    }
  }
  *((_QWORD *)TableContext + 4) = *(_QWORD *)(*(_QWORD *)(a2 + 528) + 56LL);
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 528) + 56LL);
  if ( v11 )
  {
    *(_QWORD *)(v11 + 40) = TableContext;
    _InterlockedAdd(TableContext + 1, 1u);
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 528) + 56LL) = TableContext;
  _InterlockedOr(TableContext + 2, *(_DWORD *)(*(_QWORD *)(a2 + 528) + 24LL) & 0xF0000000);
  *(_DWORD *)(*(_QWORD *)(a2 + 528) + 24LL) &= 0xFFFFFFFu;
  if ( !(unsigned int)Feature_1714322746__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = TxfGetFcbInfo(*(_QWORD *)(a2 + 184), 0, a4);
    *((_QWORD *)TableContext + 13) = v12;
    ++*((_WORD *)v12 + 38);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL));
  return TableContext;
}
