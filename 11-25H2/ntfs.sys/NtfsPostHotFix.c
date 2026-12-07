/*
 * XREFs of NtfsPostHotFix
 * Callers:
 *     NtfsFixDataError
 *     NtfsPagingFileCompletionRoutine
 *     NtfsPagingFileIoWithNoAllocation
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsPostHotFix(PIRP Irp, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  PFILE_OBJECT FileObject; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdi
  const GUID *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v17 = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  NtfsInitializeIrpContextInternal(Irp, 0, 0, &v17);
  v12 = v17;
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v11, &deviosup_c18174, (__int64)FileObject);
    }
    ObfReferenceObject(FileObject);
    *(_QWORD *)(v12 + 104) = FileObject;
    *(_QWORD *)(v12 + 568) = *a3;
    *(_QWORD *)(v12 + 584) = a5;
    *(_QWORD *)(v12 + 576) = a4;
    *(_QWORD *)(v12 + 504) = a2;
    *(_DWORD *)(v12 + 632) = Irp->IoStatus.Status;
    NtfsSetIrpContextVcb(v12, (__int64)&CurrentStackLocation->DeviceObject[1].Flags);
    *(_OWORD *)(v12 + 144) = 0LL;
    v13 = (const GUID *)(v12 + 120);
    *(_OWORD *)(v12 + 160) = 0LL;
    *(_QWORD *)(v12 + 160) = NtfsPerformHotFix;
    *(_QWORD *)(v12 + 168) = v12;
    *(_QWORD *)(v12 + 144) = 0LL;
    if ( IoGetActivityIdIrp(Irp, (LPGUID)(v12 + 120)) < 0 )
    {
      v13 = 0LL;
    }
    *(_QWORD *)(v12 + 112) = v13;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v16) = 4;
      McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_QUEUE, v13, v15, v16);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), CriticalWorkQueue);
  }
}
