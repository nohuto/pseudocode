/*
 * XREFs of TxfCreateTxfVscb @ 0x14018CBE0
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x140107140 (TxfFsctlCreateMiniversion.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     Feature_1714322746__private_IsEnabledDeviceUsageNoInline @ 0x140052A18 (Feature_1714322746__private_IsEnabledDeviceUsageNoInline.c)
 *     RtlUShortAdd @ 0x1400538F8 (RtlUShortAdd.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfGetFcbInfo @ 0x140268410 (TxfGetFcbInfo.c)
 *     TxfLoadVscbFileSizes @ 0x14027941C (TxfLoadVscbFileSizes.c)
 */

_DWORD *__fastcall TxfCreateTxfVscb(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *TableContext; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 FcbInfo; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax

  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL), 1u);
  TableContext = ExAllocateFromLookasideListEx(&TxfVscbLookasideList);
  memset(TableContext, 0, 0x138uLL);
  *((_QWORD *)TableContext + 32) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x6D667854u);
  *TableContext = 20449046;
  *((_QWORD *)TableContext + 2) = *(_QWORD *)(a2 + 528);
  if ( a3 && (*(_DWORD *)(a1 + 428) & 4) == 0 && *(_DWORD *)(a2 + 256) == 128 )
    TxfLoadVscbFileSizes(a1, TableContext, a2);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 38),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareChangeEntries,
    (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateChangeEntry,
    TxfFreeTableSpace,
    TableContext);
  v9 = *((_QWORD *)TableContext + 32);
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_DWORD *)(v9 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 24), SynchronizationEvent, 0);
  if ( (unsigned int)Feature_1714322746__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v10) = a4;
    FcbInfo = TxfGetFcbInfo(*(_QWORD *)(a2 + 184), 0LL, v10);
    *((_QWORD *)TableContext + 13) = FcbInfo;
    if ( !FcbInfo )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x28501Au);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 2641946LL);
    }
    if ( RtlUShortAdd(*(_WORD *)(FcbInfo + 76), 1u, (USHORT *)(FcbInfo + 76)) < 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000095, 0x285025u);
      NtfsRaiseStatusInternal(a1, -1073741675, 0, 0, 2641957LL);
    }
  }
  *((_QWORD *)TableContext + 4) = *(_QWORD *)(*(_QWORD *)(a2 + 528) + 56LL);
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 528) + 56LL);
  if ( v12 )
  {
    *(_QWORD *)(v12 + 40) = TableContext;
    _InterlockedAdd(TableContext + 1, 1u);
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 528) + 56LL) = TableContext;
  _InterlockedOr(TableContext + 2, *(_DWORD *)(*(_QWORD *)(a2 + 528) + 24LL) & 0xF0000000);
  *(_DWORD *)(*(_QWORD *)(a2 + 528) + 24LL) &= 0xFFFFFFFu;
  if ( !(unsigned int)Feature_1714322746__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v13) = a4;
    v14 = TxfGetFcbInfo(*(_QWORD *)(a2 + 184), 0LL, v13);
    *((_QWORD *)TableContext + 13) = v14;
    ++*(_WORD *)(v14 + 76);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 328LL) + 136LL));
  return TableContext;
}
