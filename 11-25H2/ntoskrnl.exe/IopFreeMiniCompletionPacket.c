/*
 * XREFs of IopFreeMiniCompletionPacket
 * Callers:
 *     AlpcpAllocateCompletionPacketLookaside
 *     IoFreeMiniCompletionPacket
 *     IopFreeCompletionListPackets
 *     IoRemoveIoCompletion
 *     NtCreateWorkerFactory
 *     NtSetInformationJobObject
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AlpcpLookasidePacketCallbackRoutine
 *     ExFreePoolWithTag
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     ExReturnPoolQuota
 *     ObfDereferenceObject
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall IopFreeMiniCompletionPacket(ULONG_PTR BugCheckParameter2)
{
  IO_MINI_PACKET_CALLBACK_ROUTINE *v2; // rax
  _DWORD *v3; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  _GENERAL_LOOKASIDE *P; // rdi

  if ( *(_BYTE *)(BugCheckParameter2 + 16) == 4 )
  {
    v2 = *(IO_MINI_PACKET_CALLBACK_ROUTINE **)(BugCheckParameter2 + 56);
    if ( v2 )
    {
      v3 = *(_DWORD **)(BugCheckParameter2 + 64);
      if ( (char *)v2 == (char *)&PspIoMiniPacketCallbackRoutine )
      {
        *v3 = 0;
        ObfDereferenceObject(v3);
      }
      else if ( (char *)v2 == (char *)AlpcpLookasidePacketCallbackRoutine )
      {
        AlpcpLookasidePacketCallbackRoutine((_BYTE *)BugCheckParameter2, v3);
      }
      else if ( v2 == ExpWorkerFactoryCompletionPacketRoutine )
      {
        ExpWorkerFactoryCompletionPacketRoutine((_IO_MINI_COMPLETION_PACKET_USER *)BugCheckParameter2, v3);
      }
      else
      {
        guard_dispatch_icall_no_overrides(BugCheckParameter2, v3);
      }
    }
    else if ( *(_BYTE *)(BugCheckParameter2 + 72) )
    {
      ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
    }
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
    P = CurrentPrcb->PPLookasideList[7].P;
    ++P->TotalFrees;
    if ( LOWORD(P->ListHead.Alignment) < P->Depth
      || (++P->FreeMisses,
          P = CurrentPrcb->PPLookasideList[7].L,
          ++P->TotalFrees,
          LOWORD(P->ListHead.Alignment) < P->Depth) )
    {
      if ( *(_BYTE *)(BugCheckParameter2 + 16) == 3 )
      {
        ExReturnPoolQuota(BugCheckParameter2);
      }
      RtlpInterlockedPushEntrySList(&P->ListHead, (PSLIST_ENTRY)BugCheckParameter2);
    }
    else
    {
      ++P->FreeMisses;
      ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
    }
  }
}
