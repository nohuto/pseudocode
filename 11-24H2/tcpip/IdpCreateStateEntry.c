/*
 * XREFs of IdpCreateStateEntry @ 0x14018FD78
 * Callers:
 *     IdpProcessStateLookup @ 0x140282784 (IdpProcessStateLookup.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAllocFromNPagedLookasideList @ 0x140106220 (WfpAllocFromNPagedLookasideList.c)
 *     WfpStartTimer @ 0x140174AC8 (WfpStartTimer.c)
 *     IdpComputeHashSignature @ 0x14018FD34 (IdpComputeHashSignature.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IdpFireOperationalEvent @ 0x140282244 (IdpFireOperationalEvent.c)
 *     IdpStatsUpdateCurrentActiveStateEntries @ 0x140282500 (IdpStatsUpdateCurrentActiveStateEntries.c)
 *     IdpStatsUpdateTotalStateEntries @ 0x1402825C8 (IdpStatsUpdateTotalStateEntries.c)
 *     IdpStateUpdatePerSessionCounter @ 0x1402829B8 (IdpStateUpdatePerSessionCounter.c)
 */

__int64 __fastcall IdpCreateStateEntry(unsigned __int8 *a1, _OWORD *a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int64 v4; // rax
  char *v5; // rbx
  int v6; // esi
  __int64 v11; // rcx
  __int64 started; // rdi
  __int64 v14; // rax
  void *v15; // [rsp+78h] [rbp+20h] BYREF

  v4 = (unsigned int)a4[13];
  v5 = 0LL;
  v6 = 0;
  v15 = 0LL;
  if ( qword_14022F4C8 < v4 )
  {
    v14 = WfpAllocFromNPagedLookasideList(&gIdpStateLookaside, &v15);
    v5 = (char *)v15;
    started = v14;
    if ( !v14 )
    {
      memset(v15, 0, 0x110uLL);
      *(_OWORD *)(v5 + 24) = *(_OWORD *)a1;
      *(_OWORD *)(v5 + 40) = *a2;
      *((_QWORD *)v15 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      v5 = (char *)v15;
      *((_QWORD *)v15 + 29) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *((_DWORD *)v5 + 60) = *a4;
      *((_DWORD *)v5 + 61) = 2;
      *((_QWORD *)v5 + 2) = IdpComputeHashSignature(a1);
      started = WfpHashtableInsert(&gIdpStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v5);
      if ( !started )
      {
        v6 = 1;
        WfpRestructureHashtable(&gIdpStateTable);
        started = WfpStartTimer(
                    (__int64)&IdpVerifyIdleCallback,
                    *((_DWORD *)v5 + 60),
                    (_LIST_ENTRY *)v5,
                    gIdpTimerManager,
                    (PKTIMER)(v5 + 56));
        if ( !started )
        {
          IdpStatsUpdateTotalStateEntries();
          IdpStatsUpdateCurrentActiveStateEntries(1LL);
          IdpStateUpdatePerSessionCounter(a3, v5);
          return started;
        }
      }
    }
    goto LABEL_3;
  }
  IdpFireOperationalEvent(&WFP_IPSEC_DOSP_MAX_ENTRIES_EVENT);
  started = WfpReportSysErrorAsNtStatus(v11, (int)"IdpCreateStateEntry", -1070170108);
  if ( started )
  {
LABEL_3:
    if ( v5 )
    {
      if ( v6 )
        RtlRemoveEntryHashTable(&gIdpStateTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5, 0LL);
      ExFreeToNPagedLookasideList(&gIdpStateLookaside, v5);
    }
  }
  if ( started )
    WfpReportError(started, (int)"IdpCreateStateEntry");
  return started;
}
