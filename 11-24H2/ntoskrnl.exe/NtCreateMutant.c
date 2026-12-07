/*
 * XREFs of NtCreateMutant
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
 *     KeInitializeMutantEx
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

NTSTATUS NtCreateMutant(
        PHANDLE MutantHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN InitialOwner)
{
  char PreviousMode; // r15
  __int64 v7; // rcx
  POBJECT_TYPE v8; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  _GENERAL_LOOKASIDE *P; // rdi
  PSLIST_ENTRY v11; // rbx
  _GENERAL_LOOKASIDE *L; // rdi
  NTSTATUS inserted; // edi
  unsigned int DefaultNonPagedPoolCharge; // ecx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v16; // rdx
  _GENERAL_LOOKASIDE *v17; // rcx
  _QWORD *v18; // rbx
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+50h] [rbp-48h] BYREF
  __int128 v22; // [rsp+58h] [rbp-40h] BYREF

  v21 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)MutantHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)MutantHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
  }
  v8 = ExMutantObjectType;
  v22 = 0LL;
  v20 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[4].P;
  ++P->TotalAllocates;
  v11 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( !v11 )
  {
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[4].L;
    ++L->TotalAllocates;
    v11 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v11 )
    {
      ++L->AllocateMisses;
      v11 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides((unsigned int)L->Type);
    }
  }
  if ( !v11 )
  {
    inserted = STATUS_INSUFFICIENT_RESOURCES;
    v18 = 0LL;
    goto LABEL_22;
  }
  LODWORD(v11->Next) = CurrentPrcb->Number;
  inserted = ObpCaptureObjectCreateInformation(
               PreviousMode,
               PreviousMode,
               (__int64)ObjectAttributes,
               &v22,
               (__int64)v11,
               0);
  if ( inserted < 0 )
  {
    goto LABEL_19;
  }
  if ( ((__int64)v11->Next & v8->TypeInfo.InvalidAttributes) != 0 )
  {
    inserted = STATUS_INVALID_PARAMETER;
    goto LABEL_13;
  }
  if ( ((__int64)v11->Next & 0x10) != 0 && !SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, PreviousMode) )
  {
    inserted = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_13;
  }
  DefaultNonPagedPoolCharge = v8->TypeInfo.DefaultNonPagedPoolCharge;
  HIDWORD(v11[1].Next) = v8->TypeInfo.DefaultPagedPoolCharge;
  *((_DWORD *)&v11[1].Next + 2) = DefaultNonPagedPoolCharge;
  inserted = ObpAllocateObject(v11, PreviousMode, (__int64)v8, &v22, 56, &v20, 0LL);
  if ( inserted < 0 )
  {
LABEL_13:
    if ( *((_QWORD *)&v22 + 1) )
    {
      ObpFreeObjectNameBuffer((__int64)&v22);
    }
    Next = v11[2].Next;
    if ( Next )
    {
      if ( LOBYTE(v11[1].Next) <= 1u )
      {
        ExFreePoolWithTag(Next, 0);
      }
      v11[2].Next = 0LL;
    }
LABEL_19:
    v16 = KeGetCurrentPrcb();
    v17 = v16->PPLookasideList[4].P;
    ++v17->TotalFrees;
    if ( LOWORD(v17->ListHead.Alignment) < v17->Depth
      || (++v17->FreeMisses,
          v17 = v16->PPLookasideList[4].L,
          ++v17->TotalFrees,
          LOWORD(v17->ListHead.Alignment) < v17->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v17->ListHead, v11);
    }
    else
    {
      ++v17->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v17->FreeEx == ExFreePool )
      {
        ExFreePool(v11);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v11);
      }
    }
    v18 = 0LL;
    goto LABEL_22;
  }
  if ( ObpTraceFlags )
  {
    ObpRegisterObject(v20);
    ObpPushStackInfo(v20, 1, 1u, 0x746C6644u);
  }
  v18 = (_QWORD *)(v20 + 48);
LABEL_22:
  if ( inserted >= 0 )
  {
    KeInitializeMutantEx((__int64)v18, InitialOwner, ExpForceEnableMutantAutoboost != 0);
    inserted = ObInsertObjectEx(v18, 0LL, DesiredAccess, 0, 0, 0LL, (__int64)&v21);
    LODWORD(v20) = inserted;
    if ( inserted >= 0 )
    {
      *MutantHandle = (HANDLE)v21;
    }
  }
  return inserted;
}
