/*
 * XREFs of NtCreateSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
 *     KeInitializeSemaphore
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

NTSTATUS NtCreateSemaphore(
        PHANDLE SemaphoreHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        LONG InitialCount,
        LONG MaximumCount)
{
  char PreviousMode; // r12
  __int64 v8; // rcx
  struct _OBJECT_TYPE *v9; // r13
  struct _KPRCB *CurrentPrcb; // r14
  _GENERAL_LOOKASIDE *P; // rdi
  PSLIST_ENTRY v12; // rbx
  _GENERAL_LOOKASIDE *L; // rdi
  NTSTATUS inserted; // edi
  unsigned int DefaultNonPagedPoolCharge; // ecx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v17; // rdx
  _GENERAL_LOOKASIDE *v18; // rcx
  _KSEMAPHORE *v19; // rbx
  __int64 v21; // rbx
  __int64 v22; // [rsp+48h] [rbp-60h] BYREF
  __int64 v23; // [rsp+50h] [rbp-58h] BYREF
  UNICODE_STRING v24; // [rsp+58h] [rbp-50h] BYREF

  v23 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v8 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)SemaphoreHandle < 0x7FFFFFFF0000LL )
    {
      v8 = (__int64)SemaphoreHandle;
    }
    *(_QWORD *)v8 = *(_QWORD *)v8;
  }
  if ( MaximumCount <= 0 || InitialCount < 0 || InitialCount > MaximumCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = (struct _OBJECT_TYPE *)ExSemaphoreObjectType;
  v24 = 0LL;
  v22 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[4].P;
  ++P->TotalAllocates;
  v12 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( !v12 )
  {
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[4].L;
    ++L->TotalAllocates;
    v12 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v12 )
    {
      ++L->AllocateMisses;
      v12 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides((unsigned int)L->Type);
    }
  }
  if ( v12 )
  {
    LODWORD(v12->Next) = CurrentPrcb->Number;
    inserted = ObpCaptureObjectCreateInformation(
                 PreviousMode,
                 PreviousMode,
                 (__int64)ObjectAttributes,
                 &v24,
                 (__int64)v12,
                 0);
    if ( inserted >= 0 )
    {
      if ( ((__int64)v12->Next & v9->TypeInfo.InvalidAttributes) != 0 )
      {
        inserted = STATUS_INVALID_PARAMETER;
      }
      else if ( ((__int64)v12->Next & 0x10) == 0 || SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, PreviousMode) )
      {
        DefaultNonPagedPoolCharge = v9->TypeInfo.DefaultNonPagedPoolCharge;
        HIDWORD(v12[1].Next) = v9->TypeInfo.DefaultPagedPoolCharge;
        *((_DWORD *)&v12[1].Next + 2) = DefaultNonPagedPoolCharge;
        inserted = ObpAllocateObject(v12, PreviousMode, v9, &v24, 32, &v22, 0LL);
        if ( inserted >= 0 )
        {
          v21 = v22;
          if ( ObpTraceFlags )
          {
            ObpRegisterObject(v22);
            ObpPushStackInfo(v21, 1, 1u, 0x746C6644u);
          }
          v19 = (_KSEMAPHORE *)(v21 + 48);
          goto LABEL_25;
        }
      }
      else
      {
        inserted = STATUS_PRIVILEGE_NOT_HELD;
      }
      if ( v24.Buffer )
      {
        ObpFreeObjectNameBuffer((__int64)&v24);
      }
      Next = v12[2].Next;
      if ( Next )
      {
        if ( LOBYTE(v12[1].Next) <= 1u )
        {
          ExFreePoolWithTag(Next, 0);
        }
        v12[2].Next = 0LL;
      }
    }
    v17 = KeGetCurrentPrcb();
    v18 = v17->PPLookasideList[4].P;
    ++v18->TotalFrees;
    if ( LOWORD(v18->ListHead.Alignment) < v18->Depth
      || (++v18->FreeMisses,
          v18 = v17->PPLookasideList[4].L,
          ++v18->TotalFrees,
          LOWORD(v18->ListHead.Alignment) < v18->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v18->ListHead, v12);
    }
    else
    {
      ++v18->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v18->FreeEx == ExFreePool )
      {
        ExFreePool(v12);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v12);
      }
    }
    v19 = 0LL;
  }
  else
  {
    inserted = STATUS_INSUFFICIENT_RESOURCES;
    v19 = 0LL;
  }
LABEL_25:
  if ( inserted >= 0 )
  {
    KeInitializeSemaphore(v19, InitialCount, MaximumCount);
    inserted = ObInsertObjectEx(v19, 0LL, DesiredAccess, 0, 0, 0LL, (__int64)&v23);
    if ( inserted >= 0 )
    {
      *SemaphoreHandle = (HANDLE)v23;
    }
  }
  return inserted;
}
