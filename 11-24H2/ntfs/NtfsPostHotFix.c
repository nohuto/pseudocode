/*
 * XREFs of NtfsPostHotFix @ 0x140047778
 * Callers:
 *     NtfsPagingFileCompletionRoutine @ 0x14002D420 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140039CE4 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 */

void __fastcall NtfsPostHotFix(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // rbp
  void *v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 184);
  v17 = 0LL;
  v9 = *(void **)(v5 + 48);
  NtfsInitializeIrpContextInternal((_IRP *)a1, 0, 0, &v17);
  v12 = v17;
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v11, &deviosup_c18174, (__int64)v9);
    }
    ObfReferenceObject(v9);
    *(_QWORD *)(v12 + 104) = v9;
    *(_QWORD *)(v12 + 568) = *a3;
    *(_QWORD *)(v12 + 584) = a5;
    *(_QWORD *)(v12 + 576) = a4;
    *(_QWORD *)(v12 + 504) = a2;
    *(_DWORD *)(v12 + 632) = *(_DWORD *)(a1 + 48);
    NtfsSetIrpContextVcb(v12, *(_QWORD *)(v5 + 40) + 384LL);
    *(_OWORD *)(v12 + 144) = 0LL;
    v13 = v12 + 120;
    *(_OWORD *)(v12 + 160) = 0LL;
    *(_QWORD *)(v12 + 160) = NtfsPerformHotFix;
    *(_QWORD *)(v12 + 168) = v12;
    *(_QWORD *)(v12 + 144) = 0LL;
    if ( (int)IoGetActivityIdIrp(a1, v12 + 120) < 0 )
      v13 = 0LL;
    *(_QWORD *)(v12 + 112) = v13;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v16) = 4;
      McTemplateK0pq_EtwWriteTransfer(v14, (__int64)&WORKITEM_QUEUE, v13, v15, v16);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), CriticalWorkQueue);
  }
}
