/*
 * XREFs of NtCreateWaitCompletionPacket
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ObInsertObjectEx
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpFreeObjectNameBuffer
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCreateWaitCompletionPacket(
        PHANDLE WaitCompletionPacketHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  __int64 v4; // r14
  char PreviousMode; // r12
  __int64 v6; // rcx
  POBJECT_TYPE v7; // r15
  struct _KPRCB *CurrentPrcb; // rsi
  _GENERAL_LOOKASIDE *P; // rdi
  PSLIST_ENTRY v10; // rbx
  _GENERAL_LOOKASIDE *L; // rdi
  NTSTATUS Information; // edi
  unsigned int DefaultNonPagedPoolCharge; // ecx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v15; // rdx
  _GENERAL_LOOKASIDE *v16; // rcx
  __int64 v18; // [rsp+48h] [rbp-70h] BYREF
  __int64 v19[3]; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v20[5]; // [rsp+68h] [rbp-50h] BYREF

  v19[0] = 0LL;
  v4 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v6 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)WaitCompletionPacketHandle < 0x7FFFFFFF0000LL )
    {
      v6 = (__int64)WaitCompletionPacketHandle;
    }
    *(_QWORD *)v6 = *(_QWORD *)v6;
  }
  v7 = IopWaitCompletionPacketObjectType;
  v20[0] = 0LL;
  v18 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[4].P;
  ++P->TotalAllocates;
  v10 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( !v10 )
  {
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[4].L;
    ++L->TotalAllocates;
    v10 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v10 )
    {
      ++L->AllocateMisses;
      v10 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides((unsigned int)L->Type);
    }
  }
  if ( v10 )
  {
    LODWORD(v10->Next) = CurrentPrcb->Number;
    Information = ObpCaptureObjectCreateInformation(
                    PreviousMode,
                    PreviousMode,
                    (__int64)ObjectAttributes,
                    v20,
                    (__int64)v10,
                    0);
    if ( Information < 0 )
    {
LABEL_19:
      v15 = KeGetCurrentPrcb();
      v16 = v15->PPLookasideList[4].P;
      ++v16->TotalFrees;
      if ( LOWORD(v16->ListHead.Alignment) < v16->Depth
        || (++v16->FreeMisses,
            v16 = v15->PPLookasideList[4].L,
            ++v16->TotalFrees,
            LOWORD(v16->ListHead.Alignment) < v16->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v16->ListHead, v10);
      }
      else
      {
        ++v16->FreeMisses;
        if ( (void (__stdcall *)(PVOID))v16->FreeEx == ExFreePool )
        {
          ExFreePool(v10);
        }
        else
        {
          guard_dispatch_icall_no_overrides(v10);
        }
      }
      goto LABEL_21;
    }
    if ( ((__int64)v10->Next & v7->TypeInfo.InvalidAttributes) != 0 )
    {
      Information = STATUS_INVALID_PARAMETER;
      goto LABEL_13;
    }
    if ( ((__int64)v10->Next & 0x10) != 0 && !SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, PreviousMode) )
    {
      Information = STATUS_PRIVILEGE_NOT_HELD;
      goto LABEL_13;
    }
    DefaultNonPagedPoolCharge = v7->TypeInfo.DefaultNonPagedPoolCharge;
    HIDWORD(v10[1].Next) = v7->TypeInfo.DefaultPagedPoolCharge;
    *((_DWORD *)&v10[1].Next + 2) = DefaultNonPagedPoolCharge;
    Information = ObpAllocateObject(v10, PreviousMode, (__int64)v7, v20, 112, &v18, 0LL);
    if ( Information < 0 )
    {
LABEL_13:
      if ( *((_QWORD *)&v20[0] + 1) )
      {
        ObpFreeObjectNameBuffer((__int64)v20);
      }
      Next = v10[2].Next;
      if ( Next )
      {
        if ( LOBYTE(v10[1].Next) <= 1u )
        {
          ExFreePoolWithTag(Next, 0);
        }
        v10[2].Next = 0LL;
      }
      goto LABEL_19;
    }
    if ( ObpTraceFlags )
    {
      ObpRegisterObject(v18);
      ObpPushStackInfo(v18, 1, 1u, 0x746C6644u);
    }
    v4 = v18 + 48;
  }
  else
  {
    Information = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_21:
  if ( Information >= 0 )
  {
    *(_QWORD *)(v4 + 96) = 0LL;
    *(_BYTE *)(v4 + 104) = 0;
    *(_BYTE *)(v4 + 105) = 0;
    *(_QWORD *)(v4 + 88) = 0LL;
    Information = ObInsertObjectEx((_QWORD *)v4, 0LL, DesiredAccess, 0, 0, 0LL, (__int64)v19);
    if ( Information >= 0 )
    {
      *WaitCompletionPacketHandle = (HANDLE)v19[0];
    }
  }
  return Information;
}
