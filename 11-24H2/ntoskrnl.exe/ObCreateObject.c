/*
 * XREFs of ObCreateObject
 * Callers:
 *     CmpCreateRegistryRoot
 *     ExCreateDpcEvent
 *     IopInitializeBuiltinDriver
 *     KiAllocatePrcbThread
 *     MiSectionInitialization
 *     PopPowerRequestCreateCommon
 *     SepCreateTokenEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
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

__int64 __fastcall ObCreateObject(
        char a1,
        POBJECT_TYPE a2,
        __int64 a3,
        char a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9)
{
  struct _KPRCB *CurrentPrcb; // rsi
  _GENERAL_LOOKASIDE *P; // rbx
  PSLIST_ENTRY v15; // rdi
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 Type; // rcx
  int Information; // ebx
  unsigned int DefaultPagedPoolCharge; // ecx
  unsigned int DefaultNonPagedPoolCharge; // eax
  struct _KPRCB *v21; // rdx
  _GENERAL_LOOKASIDE *v22; // rcx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v24; // rdx
  _GENERAL_LOOKASIDE *v25; // rcx
  LUID v27; // rbx
  unsigned int v28; // esi
  _QWORD **ClientToken; // rbx
  char v30; // al
  char v31; // r15
  _QWORD **PrimaryToken; // rcx
  void *v33; // r12
  struct _KPRCB *v34; // rdx
  LIST_ENTRY *v35; // rdi
  int v36; // r11d
  LUID *v37; // rdx
  __int64 v38; // r9
  __int64 **v39; // rcx
  __int64 *v40; // rax
  LUID *v41; // rcx
  __int64 v42; // r8
  LUID **v43; // rdx
  LUID *v44; // rax
  PSLIST_ENTRY ListEntry[2]; // [rsp+40h] [rbp-69h] BYREF
  LIST_ENTRY *v46; // [rsp+50h] [rbp-59h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-51h] BYREF
  PSE_EXPORTS v48; // [rsp+78h] [rbp-31h]
  _QWORD *v49; // [rsp+80h] [rbp-29h]
  unsigned int v50[2]; // [rsp+88h] [rbp-21h] BYREF
  LUID v51; // [rsp+90h] [rbp-19h] BYREF
  int v52; // [rsp+98h] [rbp-11h]

  CurrentPrcb = KeGetCurrentPrcb();
  v49 = a9;
  v46 = 0LL;
  P = CurrentPrcb->PPLookasideList[4].P;
  *(_OWORD *)ListEntry = 0LL;
  ++P->TotalAllocates;
  v15 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v15
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[4].L,
        ++L->TotalAllocates,
        (v15 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
    || (Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v15 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
  {
    LODWORD(v15->Next) = CurrentPrcb->Number;
  }
  if ( v15 )
  {
    Information = ObpCaptureObjectCreateInformation(a1, a4, a3, ListEntry, (__int64)v15, 0);
    if ( Information < 0 )
    {
      v34 = KeGetCurrentPrcb();
      v25 = v34->PPLookasideList[4].P;
      ++v25->TotalFrees;
      if ( LOWORD(v25->ListHead.Alignment) >= v25->Depth )
      {
        ++v25->FreeMisses;
        v25 = v34->PPLookasideList[4].L;
        ++v25->TotalFrees;
        if ( LOWORD(v25->ListHead.Alignment) >= v25->Depth )
        {
LABEL_36:
          ++v25->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v25->FreeEx == ExFreePool )
          {
            ExFreePool(v15);
          }
          else
          {
            guard_dispatch_icall_no_overrides(v15);
          }
          return (unsigned int)Information;
        }
      }
LABEL_23:
      RtlpInterlockedPushEntrySList(&v25->ListHead, v15);
      return (unsigned int)Information;
    }
    if ( ((__int64)v15->Next & a2->TypeInfo.InvalidAttributes) != 0 )
    {
      Information = -1073741811;
      goto LABEL_14;
    }
    if ( ((__int64)v15->Next & 0x10) == 0 )
    {
LABEL_9:
      DefaultPagedPoolCharge = a7;
      if ( !a7 )
      {
        DefaultPagedPoolCharge = a2->TypeInfo.DefaultPagedPoolCharge;
      }
      DefaultNonPagedPoolCharge = a8;
      if ( !a8 )
      {
        DefaultNonPagedPoolCharge = a2->TypeInfo.DefaultNonPagedPoolCharge;
      }
      *((_DWORD *)&v15[1].Next + 2) = DefaultNonPagedPoolCharge;
      HIDWORD(v15[1].Next) = DefaultPagedPoolCharge;
      Information = ObpAllocateObject(v15, a4, a2, (UNICODE_STRING *)ListEntry, a6, &v46, 0LL);
      if ( Information >= 0 )
      {
        v35 = v46;
        if ( ObpTraceFlags )
        {
          ObpRegisterObject((__int64)v46);
          ObpPushStackInfo(v35, 1, 1u, 0x746C6644u);
        }
        *v49 = v35 + 3;
        return (unsigned int)Information;
      }
LABEL_14:
      if ( ListEntry[1] )
      {
        if ( WORD1(ListEntry[0]) == 248 )
        {
          v21 = KeGetCurrentPrcb();
          v22 = v21->PPLookasideList[5].P;
          ++v22->TotalFrees;
          if ( LOWORD(v22->ListHead.Alignment) < v22->Depth
            || (++v22->FreeMisses,
                v22 = v21->PPLookasideList[5].L,
                ++v22->TotalFrees,
                LOWORD(v22->ListHead.Alignment) < v22->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v22->ListHead, ListEntry[1]);
          }
          else
          {
            ++v22->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v22->FreeEx == ExFreePool )
            {
              ExFreePool(ListEntry[1]);
            }
            else
            {
              guard_dispatch_icall_no_overrides(ListEntry[1]);
            }
          }
        }
        else
        {
          ExFreePoolWithTag(ListEntry[1], 0);
        }
      }
      Next = v15[2].Next;
      if ( Next )
      {
        if ( LOBYTE(v15[1].Next) <= 1u )
        {
          ExFreePoolWithTag(Next, 0);
        }
        v15[2].Next = 0LL;
      }
      v24 = KeGetCurrentPrcb();
      v25 = v24->PPLookasideList[4].P;
      ++v25->TotalFrees;
      if ( LOWORD(v25->ListHead.Alignment) >= v25->Depth )
      {
        ++v25->FreeMisses;
        v25 = v24->PPLookasideList[4].L;
        ++v25->TotalFrees;
        if ( LOWORD(v25->ListHead.Alignment) >= v25->Depth )
        {
          goto LABEL_36;
        }
      }
      goto LABEL_23;
    }
    v27 = SeCreatePermanentPrivilege;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    v51 = v27;
    v28 = 1;
    v50[0] = 1;
    v50[1] = 1;
    v52 = 0;
    if ( !a1 )
    {
      SeReleaseSubjectContext(&SubjectContext);
      goto LABEL_9;
    }
    ClientToken = (_QWORD **)SubjectContext.ClientToken;
    if ( SubjectContext.ClientToken )
    {
      if ( SubjectContext.ImpersonationLevel < SecurityImpersonation )
      {
        v31 = 0;
        goto LABEL_29;
      }
    }
    else
    {
      ClientToken = (_QWORD **)SubjectContext.PrimaryToken;
    }
    v30 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v51, 1u, 1, a1);
    ClientToken = (_QWORD **)SubjectContext.ClientToken;
    v31 = v30;
    v28 = v50[0];
LABEL_29:
    PrimaryToken = (_QWORD **)SubjectContext.PrimaryToken;
    if ( ClientToken )
    {
      PrimaryToken = ClientToken;
    }
    v33 = (void *)*PrimaryToken[19];
    if ( !RtlEqualSid(SeLocalSystemSid, v33) )
    {
      v48 = SeExports;
      if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v33) && !RtlEqualSid(v48->SeLocalServiceSid, v33) )
      {
        goto LABEL_41;
      }
      v36 = 0;
      if ( v28 )
      {
        v37 = &v51;
        v38 = v28;
        do
        {
          v39 = SepFilterPrivileges;
          v40 = *SepFilterPrivileges;
          while ( v37->LowPart != *(_DWORD *)v40 || v37->HighPart != *((_DWORD *)v40 + 1) )
          {
            v40 = v39[1];
            ++v39;
            if ( !v40 )
            {
              goto LABEL_55;
            }
          }
          ++v36;
LABEL_55:
          v37 = (LUID *)((char *)v37 + 12);
          --v38;
        }
        while ( v38 );
        v41 = &v51;
        v42 = v28;
        do
        {
          v43 = &SepServicesFilterPrivileges;
          v44 = SepServicesFilterPrivileges;
          while ( v41->LowPart != v44->LowPart || v41->HighPart != v44->HighPart )
          {
            v44 = v43[1];
            ++v43;
            if ( !v44 )
            {
              goto LABEL_60;
            }
          }
          ++v36;
LABEL_60:
          v41 = (LUID *)((char *)v41 + 12);
          --v42;
        }
        while ( v42 );
        if ( v36 != v28 )
        {
LABEL_41:
          SepAdtPrivilegedServiceAuditAlarm(
            &SubjectContext,
            &SeSubsystemName,
            0LL,
            (__int64)ClientToken,
            (__int64)SubjectContext.PrimaryToken,
            v50,
            v31);
        }
      }
    }
    SeReleaseSubjectContext(&SubjectContext);
    if ( !v31 )
    {
      Information = -1073741727;
      goto LABEL_14;
    }
    goto LABEL_9;
  }
  return 3221225626LL;
}
