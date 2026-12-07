/*
 * XREFs of NtfsGetStatistics
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memmove
 *     memset
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetStatistics(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  _IRP *MasterIrp; // r15
  unsigned int Length; // r14d
  unsigned int v7; // ebx
  unsigned int v9; // esi
  _IRP *PoolWithTag; // rbx
  PFILE_OBJECT FileObject; // rax
  _QWORD *FsContext; // r13
  _BYTE *FsContext2; // rax
  int v14; // ecx
  int v15; // eax
  __int64 i; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  signed int v20; // [rsp+88h] [rbp+10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length >= 0x38 )
  {
    v9 = 320 * NtfsNumberProcessors;
    if ( Length >= 320 * NtfsNumberProcessors )
    {
      Length = 320 * NtfsNumberProcessors;
      PoolWithTag = a2->AssociatedIrp.MasterIrp;
      v20 = 0;
    }
    else
    {
      PoolWithTag = (_IRP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 'fFtN');
      v20 = -2147483643;
    }
    FileObject = CurrentStackLocation->FileObject;
    FsContext = FileObject->FsContext;
    if ( FsContext )
    {
      FsContext2 = FileObject->FsContext2;
      FsContext = (_QWORD *)FsContext[24];
      v14 = *((_DWORD *)FsContext + 1);
      if ( (v14 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v14 & 2) == 0) )
      {
        NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 0LL);
      }
      if ( FsContext2 )
      {
        v15 = (unsigned __int8)FsContext2[88];
      }
      else
      {
        v15 = 5;
      }
    }
    else
    {
      v15 = 1;
    }
    if ( v15 == 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x121D14u);
      }
      v20 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, v9);
      for ( i = 0LL; (unsigned int)i < NtfsNumberProcessors; i = (unsigned int)(i + 1) )
      {
        v17 = 320 * i;
        v18 = 704LL * (unsigned int)i;
        v19 = FsContext[101];
        *(CSHORT *)((char *)&PoolWithTag->Type + v17) = *(_WORD *)(v18 + v19);
        *(USHORT *)((char *)&PoolWithTag->Size + v17) = *(_WORD *)(v18 + v19 + 2);
        *(_DWORD *)((char *)&PoolWithTag->Size + v17 + 2) = 320;
        *(_DWORD *)((char *)&PoolWithTag->MdlAddress + v17) = *(_DWORD *)(v18 + v19 + 8);
        *(_DWORD *)((char *)&PoolWithTag->MdlAddress + v17 + 4) = *(_DWORD *)(v18 + v19 + 16);
        *(ULONG *)((char *)&PoolWithTag->Flags + v17) = *(_DWORD *)(v18 + v19 + 24);
        *(ULONG *)((char *)&PoolWithTag->Flags + v17 + 4) = *(_DWORD *)(v18 + v19 + 32);
        *(LONG *)((char *)&PoolWithTag->AssociatedIrp.IrpCount + v17) = *(_DWORD *)(v18 + v19 + 40);
        *(_DWORD *)((char *)&PoolWithTag->AssociatedIrp.SystemBuffer + v17 + 4) = *(_DWORD *)(v18 + v19 + 48);
        LODWORD((&PoolWithTag->ThreadListEntry.Flink)[(unsigned __int64)v17 / 8]) = *(_DWORD *)(v18 + v19 + 56);
        HIDWORD((&PoolWithTag->ThreadListEntry.Flink)[(unsigned __int64)v17 / 8]) = *(_DWORD *)(v18 + v19 + 64);
        LODWORD((&PoolWithTag->ThreadListEntry.Blink)[(unsigned __int64)v17 / 8]) = *(_DWORD *)(v18 + v19 + 72);
        HIDWORD((&PoolWithTag->ThreadListEntry.Blink)[(unsigned __int64)v17 / 8]) = *(_DWORD *)(v18 + v19 + 80);
        *(NTSTATUS *)((char *)&PoolWithTag->IoStatus.Status + v17) = *(_DWORD *)(v18 + v19 + 88);
        *(_DWORD *)((char *)&PoolWithTag->IoStatus.Pointer + v17 + 4) = *(_DWORD *)(v18 + v19 + 96);
        *(_DWORD *)((char *)&PoolWithTag->IoStatus.Information + v17) = *(_DWORD *)(v18 + v19 + 104);
        *(_DWORD *)((char *)&PoolWithTag->IoStatus.Information + v17 + 4) = *(_DWORD *)(v18 + v19 + 108);
        *(_DWORD *)(&PoolWithTag->RequestorMode + v17) = *(_DWORD *)(v18 + v19 + 112);
        *(_DWORD *)(&PoolWithTag->Cancel + v17) = *(_DWORD *)(v18 + v19 + 120);
        LODWORD((&PoolWithTag->UserIosb)[(unsigned __int64)v17 / 8]) = *(_DWORD *)(v18 + v19 + 128);
        *(_DWORD *)((char *)&PoolWithTag->IoRingContext + v17 + 4) = *(_DWORD *)(v18 + v19 + 136);
        *(_WORD *)((char *)&PoolWithTag->UserEvent + v17) = *(_WORD *)(v18 + v19 + 144);
        *(_WORD *)((char *)&PoolWithTag->UserEvent + v17 + 2) = *(_WORD *)(v18 + v19 + 148);
        *(_WORD *)((char *)&PoolWithTag->UserEvent + v17 + 4) = *(_WORD *)(v18 + v19 + 152);
        *(_WORD *)((char *)&PoolWithTag->UserEvent + v17 + 6) = *(_WORD *)(v18 + v19 + 156);
        *(_WORD *)((char *)&PoolWithTag->Overlay.AsynchronousParameters.UserApcRoutine + v17) = *(_WORD *)(v18 + v19 + 160);
        *(_WORD *)((char *)&PoolWithTag->Overlay.AllocationSize.u.LowPart + v17 + 2) = *(_WORD *)(v18 + v19 + 164);
        *(_WORD *)((char *)&PoolWithTag->Overlay.AllocationSize.QuadPart + v17 + 4) = *(_WORD *)(v18 + v19 + 168);
        *(_DWORD *)((char *)&PoolWithTag->Overlay.AllocationSize + v17 + 8) = *(_DWORD *)(v18 + v19 + 176);
        *(_DWORD *)((char *)&PoolWithTag->Overlay.AllocationSize + v17 + 12) = *(_DWORD *)(v18 + v19 + 184);
        *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v17) = *(_WORD *)(v18 + v19 + 192);
        *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v17 + 2) = *(_WORD *)(v18 + v19 + 196);
        *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v17 + 4) = *(_WORD *)(v18 + v19 + 200);
        *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v17 + 6) = *(_WORD *)(v18 + v19 + 204);
        *(_WORD *)((char *)&PoolWithTag->UserBuffer + v17) = *(_WORD *)(v18 + v19 + 208);
        *(_WORD *)((char *)&PoolWithTag->UserBuffer + v17 + 2) = *(_WORD *)(v18 + v19 + 212);
        *(_WORD *)((char *)&PoolWithTag->UserBuffer + v17 + 4) = *(_WORD *)(v18 + v19 + 216);
        LODWORD((&PoolWithTag->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink)[(unsigned __int64)v17 / 8]) = *(_DWORD *)(v18 + v19 + 224);
        *(ULONG *)((char *)&PoolWithTag->Tail.Apc.SpareLong0 + v17) = *(_DWORD *)(v18 + v19 + 232);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 8) = *(_DWORD *)(v18 + v19 + 240);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 12) = *(_DWORD *)(v18 + v19 + 248);
        *(ULONG *)((char *)&PoolWithTag->Tail.Overlay.DeviceQueueEntry.SortKey + v17) = *(_DWORD *)(v18 + v19 + 256);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 20) = *(_DWORD *)(v18 + v19 + 264);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 24) = *(_DWORD *)(v18 + v19 + 272);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 28) = *(_DWORD *)(v18 + v19 + 280);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 32) = *(_WORD *)(v18 + v19 + 288);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 34) = *(_WORD *)(v18 + v19 + 292);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 36) = *(_WORD *)(v18 + v19 + 296);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 38) = *(_WORD *)(v18 + v19 + 300);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 40) = *(_WORD *)(v18 + v19 + 304);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 42) = *(_WORD *)(v18 + v19 + 308);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 44) = *(_DWORD *)(v18 + v19 + 320);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 48) = *(_DWORD *)(v18 + v19 + 328);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 52) = *(_DWORD *)(v18 + v19 + 336);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 56) = *(_DWORD *)(v18 + v19 + 344);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 60) = *(_WORD *)(v18 + v19 + 352);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 62) = *(_WORD *)(v18 + v19 + 356);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 64) = *(_WORD *)(v18 + v19 + 360);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 66) = *(_WORD *)(v18 + v19 + 364);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 68) = *(_WORD *)(v18 + v19 + 368);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 70) = *(_WORD *)(v18 + v19 + 372);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 72) = *(_WORD *)(v18 + v19 + 376);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 76) = *(_DWORD *)(v18 + v19 + 384);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 80) = *(_DWORD *)(v18 + v19 + 392);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v17 + 84) = *(_DWORD *)(v18 + v19 + 400);
        *(_DWORD *)((char *)&PoolWithTag[1].Type + v17) = *(_DWORD *)(v18 + v19 + 408);
        *(_DWORD *)((char *)&PoolWithTag[1].Size + v17 + 2) = *(_DWORD *)(v18 + v19 + 416);
        *(_DWORD *)((char *)&PoolWithTag[1].MdlAddress + v17) = *(_DWORD *)(v18 + v19 + 424);
        *(_DWORD *)((char *)&PoolWithTag[1].MdlAddress + v17 + 4) = *(_DWORD *)(v18 + v19 + 432);
        *(ULONG *)((char *)&PoolWithTag[1].Flags + v17) = *(_DWORD *)(v18 + v19 + 440);
        *(ULONG *)((char *)&PoolWithTag[1].Flags + v17 + 4) = *(_DWORD *)(v18 + v19 + 448);
        *(LONG *)((char *)&PoolWithTag[1].AssociatedIrp.IrpCount + v17) = *(_DWORD *)(v18 + v19 + 472);
        *(_DWORD *)((char *)&PoolWithTag[1].AssociatedIrp.SystemBuffer + v17 + 4) = *(_DWORD *)(v18 + v19 + 456);
        LODWORD((&PoolWithTag[1].ThreadListEntry.Flink)[(unsigned __int64)v17 / 8]) = *(_DWORD *)(v18 + v19 + 452);
        HIDWORD((&PoolWithTag[1].ThreadListEntry.Flink)[(unsigned __int64)v17 / 8]) = *(_DWORD *)(v18 + v19 + 460);
        LODWORD((&PoolWithTag[1].ThreadListEntry.Blink)[(unsigned __int64)v17 / 8]) = *(_DWORD *)(v18 + v19 + 480);
        HIDWORD((&PoolWithTag[1].ThreadListEntry.Blink)[(unsigned __int64)v17 / 8]) = *(_DWORD *)(v18 + v19 + 464);
        *(NTSTATUS *)((char *)&PoolWithTag[1].IoStatus.Status + v17) = *(_DWORD *)(v18 + v19 + 488);
        *(_DWORD *)((char *)&PoolWithTag[1].IoStatus.Pointer + v17 + 4) = *(_DWORD *)(v18 + v19 + 468);
        *(_DWORD *)((char *)&PoolWithTag[1].IoStatus.Information + v17) = *(_DWORD *)(v18 + v19 + 496);
        *(_DWORD *)((char *)&PoolWithTag[1].IoStatus.Information + v17 + 4) = *(_DWORD *)(v18 + v19 + 504);
      }
      if ( PoolWithTag != MasterIrp )
      {
        memmove(MasterIrp, PoolWithTag, Length);
      }
      a2->IoStatus.Information = Length;
    }
    if ( PoolWithTag != MasterIrp )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    v7 = v20;
    if ( NtfsStatusDebugFlags && v20 && v20 != -2147483643 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v20, 0x121DA6u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v20, a2 != 0LL, v20 >= 0);
  }
  else
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121CF0u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x121CF1u);
    }
  }
  return v7;
}
