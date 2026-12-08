/*
 * XREFs of NtCreateEvent
 * Callers:
 *     FsRtlInitializeSmssEvent
 *     IoInitSystemPreDrivers
 *     PfSnOpenVolumesForPrefetch
 *     PfSnPopulateReadList
 *     PfSnPrefetchMetadata
 *     SepAdtOpenEtwReadyEvent
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     ObInsertObjectEx
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     RtlEqualSid
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeCaptureSubjectContext
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepPrivilegeCheck
 *     SeReleaseSubjectContext
 */

NTSTATUS NtCreateEvent(
        PHANDLE EventHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        EVENT_TYPE EventType,
        BOOLEAN InitialState)
{
  char PreviousMode; // r14
  __int64 v9; // rcx
  struct _OBJECT_TYPE *v10; // r15
  struct _KPRCB *CurrentPrcb; // rsi
  _GENERAL_LOOKASIDE *P; // rbx
  __int64 v13; // rdi
  _GENERAL_LOOKASIDE *L; // rbx
  NTSTATUS Information; // ebx
  unsigned int DefaultNonPagedPoolCharge; // ecx
  struct _KPRCB *v17; // rdx
  _GENERAL_LOOKASIDE *v18; // rcx
  void *v19; // rcx
  struct _KPRCB *v20; // rdx
  _GENERAL_LOOKASIDE *v21; // rcx
  _KEVENT *v22; // rdi
  LUID v24; // rbx
  unsigned int v25; // esi
  PACCESS_TOKEN ClientToken; // rbx
  char v27; // r13
  PACCESS_TOKEN PrimaryToken; // rcx
  struct _KPRCB *v29; // rdx
  void (__stdcall *FreeEx)(PVOID); // rax
  __int64 v31; // rdi
  int v32; // r10d
  LUID *v33; // rdx
  __int64 v34; // r9
  __int64 **v35; // rcx
  LUID *v36; // rcx
  __int64 v37; // r8
  LUID **v38; // rdx
  LUID *v39; // rax
  __int64 v41; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+58h] [rbp-B0h] BYREF
  PSLIST_ENTRY ListEntry[2]; // [rsp+60h] [rbp-A8h] BYREF
  PSID Sid2; // [rsp+70h] [rbp-98h]
  PHANDLE v45; // [rsp+78h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+80h] [rbp-88h] BYREF
  PSE_EXPORTS v47; // [rsp+A0h] [rbp-68h]
  unsigned int v48[2]; // [rsp+A8h] [rbp-60h] BYREF
  LUID v49; // [rsp+B0h] [rbp-58h] BYREF
  int v50; // [rsp+B8h] [rbp-50h]

  v45 = EventHandle;
  v42 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)EventHandle < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)EventHandle;
    }
    *(_QWORD *)v9 = *(_QWORD *)v9;
  }
  if ( (unsigned int)EventType > SynchronizationEvent )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = (struct _OBJECT_TYPE *)ExEventObjectType;
  *(_OWORD *)ListEntry = 0LL;
  v41 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[4].P;
  ++P->TotalAllocates;
  v13 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( !v13 )
  {
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[4].L;
    ++L->TotalAllocates;
    v13 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v13 )
    {
      ++L->AllocateMisses;
      v13 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag);
    }
  }
  if ( !v13 )
  {
    Information = STATUS_INSUFFICIENT_RESOURCES;
    v22 = 0LL;
    goto LABEL_25;
  }
  *(_DWORD *)v13 = CurrentPrcb->Number;
  Information = ObpCaptureObjectCreateInformation(
                  PreviousMode,
                  PreviousMode,
                  (__int64)ObjectAttributes,
                  ListEntry,
                  v13,
                  0);
  if ( Information >= 0 )
  {
    if ( (*(_DWORD *)v13 & v10->TypeInfo.InvalidAttributes) != 0 )
    {
      Information = STATUS_INVALID_PARAMETER;
      goto LABEL_14;
    }
    if ( (*(_DWORD *)v13 & 0x10) == 0 )
    {
LABEL_13:
      DefaultNonPagedPoolCharge = v10->TypeInfo.DefaultNonPagedPoolCharge;
      *(_DWORD *)(v13 + 20) = v10->TypeInfo.DefaultPagedPoolCharge;
      *(_DWORD *)(v13 + 24) = DefaultNonPagedPoolCharge;
      Information = ObpAllocateObject((_DWORD *)v13, PreviousMode, v10, (UNICODE_STRING *)ListEntry, 24, &v41, 0LL);
      if ( Information >= 0 )
      {
        v31 = v41;
        if ( ObpTraceFlags )
        {
          ObpRegisterObject(v41);
          ObpPushStackInfo(v31, 1, 1u, 0x746C6644u);
        }
        v22 = (_KEVENT *)(v31 + 48);
        goto LABEL_25;
      }
LABEL_14:
      if ( ListEntry[1] )
      {
        if ( WORD1(ListEntry[0]) == 248 )
        {
          v17 = KeGetCurrentPrcb();
          v18 = v17->PPLookasideList[5].P;
          ++v18->TotalFrees;
          if ( LOWORD(v18->ListHead.Alignment) < v18->Depth
            || (++v18->FreeMisses,
                v18 = v17->PPLookasideList[5].L,
                ++v18->TotalFrees,
                LOWORD(v18->ListHead.Alignment) < v18->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v18->ListHead, ListEntry[1]);
          }
          else
          {
            ++v18->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v18->FreeEx == ExFreePool )
            {
              ExFreePool(ListEntry[1]);
            }
            else
            {
              guard_dispatch_icall_no_overrides((__int64)ListEntry[1]);
            }
          }
        }
        else
        {
          ExFreePoolWithTag(ListEntry[1], 0);
        }
      }
      v19 = *(void **)(v13 + 32);
      if ( v19 )
      {
        if ( *(_BYTE *)(v13 + 16) <= 1u )
        {
          ExFreePoolWithTag(v19, 0);
        }
        *(_QWORD *)(v13 + 32) = 0LL;
      }
      v20 = KeGetCurrentPrcb();
      v21 = v20->PPLookasideList[4].P;
      ++v21->TotalFrees;
      if ( LOWORD(v21->ListHead.Alignment) >= v21->Depth )
      {
        ++v21->FreeMisses;
        v21 = v20->PPLookasideList[4].L;
        ++v21->TotalFrees;
        if ( LOWORD(v21->ListHead.Alignment) >= v21->Depth )
        {
          goto LABEL_41;
        }
      }
      goto LABEL_23;
    }
    v24 = SeCreatePermanentPrivilege;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    v25 = 1;
    v48[0] = 1;
    v48[1] = 1;
    v49 = v24;
    v50 = 0;
    ClientToken = SubjectContext.ClientToken;
    if ( PreviousMode )
    {
      if ( !SubjectContext.ClientToken )
      {
        ClientToken = SubjectContext.PrimaryToken;
LABEL_32:
        v27 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v49, 1u, 1, PreviousMode);
        ClientToken = SubjectContext.ClientToken;
        v25 = v48[0];
        goto LABEL_33;
      }
      if ( SubjectContext.ImpersonationLevel >= SecurityImpersonation )
      {
        goto LABEL_32;
      }
      v27 = 0;
    }
    else
    {
      v27 = 1;
    }
LABEL_33:
    if ( PreviousMode )
    {
      PrimaryToken = SubjectContext.PrimaryToken;
      if ( ClientToken )
      {
        PrimaryToken = ClientToken;
      }
      Sid2 = (PSID)**((_QWORD **)PrimaryToken + 19);
      if ( !RtlEqualSid(SeLocalSystemSid, Sid2) )
      {
        v47 = SeExports;
        if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, Sid2) && !RtlEqualSid(v47->SeLocalServiceSid, Sid2) )
        {
          goto LABEL_46;
        }
        v32 = 0;
        if ( v25 )
        {
          v33 = &v49;
          v34 = v25;
          do
          {
            v35 = SepFilterPrivileges;
            while ( v33->LowPart != *(_DWORD *)*v35 || v33->HighPart != *((_DWORD *)*v35 + 1) )
            {
              if ( !*++v35 )
              {
                goto LABEL_61;
              }
            }
            ++v32;
LABEL_61:
            v33 = (LUID *)((char *)v33 + 12);
            --v34;
          }
          while ( v34 );
          v36 = &v49;
          v37 = v25;
          do
          {
            v38 = &SepServicesFilterPrivileges;
            v39 = SepServicesFilterPrivileges;
            while ( v36->LowPart != v39->LowPart || v36->HighPart != v39->HighPart )
            {
              v39 = *++v38;
              if ( !*v38 )
              {
                goto LABEL_66;
              }
            }
            ++v32;
LABEL_66:
            v36 = (LUID *)((char *)v36 + 12);
            --v37;
          }
          while ( v37 );
          if ( v32 != v25 )
          {
LABEL_46:
            SepAdtPrivilegedServiceAuditAlarm(
              &SubjectContext,
              &SeSubsystemName,
              0LL,
              (__int64)ClientToken,
              (__int64)SubjectContext.PrimaryToken,
              v48,
              v27);
          }
        }
      }
    }
    SeReleaseSubjectContext(&SubjectContext);
    if ( !v27 )
    {
      Information = STATUS_PRIVILEGE_NOT_HELD;
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  v29 = KeGetCurrentPrcb();
  v21 = v29->PPLookasideList[4].P;
  ++v21->TotalFrees;
  if ( LOWORD(v21->ListHead.Alignment) >= v21->Depth )
  {
    ++v21->FreeMisses;
    v21 = v29->PPLookasideList[4].L;
    ++v21->TotalFrees;
    if ( LOWORD(v21->ListHead.Alignment) >= v21->Depth )
    {
LABEL_41:
      FreeEx = (void (__stdcall *)(PVOID))v21->FreeEx;
      ++v21->FreeMisses;
      if ( FreeEx == ExFreePool )
      {
        ExFreePool((PVOID)v13);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v13);
      }
      goto LABEL_24;
    }
  }
LABEL_23:
  RtlpInterlockedPushEntrySList(&v21->ListHead, (PSLIST_ENTRY)v13);
LABEL_24:
  v22 = 0LL;
LABEL_25:
  if ( Information >= 0 )
  {
    KeInitializeEvent(v22, EventType, InitialState);
    Information = ObInsertObjectEx(v22, 0LL, DesiredAccess, 0, 0, 0LL, (__int64)&v42);
    if ( Information >= 0 )
    {
      *v45 = (HANDLE)v42;
    }
  }
  return Information;
}
