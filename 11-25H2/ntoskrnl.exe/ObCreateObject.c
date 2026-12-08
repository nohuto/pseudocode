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
  _SLIST_ENTRY *v15; // rdi
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  int Information; // ebx
  unsigned int DefaultPagedPoolCharge; // ecx
  unsigned int DefaultNonPagedPoolCharge; // eax
  struct _KPRCB *v23; // rdx
  _GENERAL_LOOKASIDE *v24; // rcx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v26; // rdx
  _GENERAL_LOOKASIDE *v27; // rcx
  LUID v29; // rbx
  unsigned int v30; // esi
  _QWORD **ClientToken; // rbx
  char v32; // al
  char v33; // r15
  _QWORD **PrimaryToken; // rcx
  void *v35; // r12
  struct _KPRCB *v36; // rdx
  __int64 v37; // rdi
  int v38; // r11d
  LUID *v39; // rdx
  __int64 v40; // r9
  __int64 **v41; // rcx
  __int64 *v42; // rax
  LUID *v43; // rcx
  __int64 v44; // r8
  LUID **v45; // rdx
  LUID *v46; // rax
  PSLIST_ENTRY ListEntry[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v48; // [rsp+50h] [rbp-59h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-51h] BYREF
  PSE_EXPORTS v50; // [rsp+78h] [rbp-31h]
  _QWORD *v51; // [rsp+80h] [rbp-29h]
  unsigned int v52[2]; // [rsp+88h] [rbp-21h] BYREF
  LUID v53; // [rsp+90h] [rbp-19h] BYREF
  int v54; // [rsp+98h] [rbp-11h]

  CurrentPrcb = KeGetCurrentPrcb();
  v51 = a9;
  v48 = 0LL;
  P = CurrentPrcb->PPLookasideList[4].P;
  *(_OWORD *)ListEntry = 0LL;
  ++P->TotalAllocates;
  v15 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v15 )
  {
    goto LABEL_4;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[4].L;
  ++L->TotalAllocates;
  v15 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v15
    || (Size = L->Size,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v15 = (_SLIST_ENTRY *)guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0LL) )
  {
LABEL_4:
    LODWORD(v15->Next) = CurrentPrcb->Number;
  }
  if ( v15 )
  {
    Information = ObpCaptureObjectCreateInformation(a1, a4, a3, ListEntry, (__int64)v15, 0);
    if ( Information < 0 )
    {
      v36 = KeGetCurrentPrcb();
      v27 = v36->PPLookasideList[4].P;
      ++v27->TotalFrees;
      if ( LOWORD(v27->ListHead.Alignment) >= v27->Depth )
      {
        ++v27->FreeMisses;
        v27 = v36->PPLookasideList[4].L;
        ++v27->TotalFrees;
        if ( LOWORD(v27->ListHead.Alignment) >= v27->Depth )
        {
LABEL_36:
          ++v27->FreeMisses;
          if ( (void (__stdcall *)(PVOID))v27->FreeEx == ExFreePool )
          {
            ExFreePool(v15);
          }
          else
          {
            guard_dispatch_icall_no_overrides((__int64)v15);
          }
          return (unsigned int)Information;
        }
      }
LABEL_23:
      RtlpInterlockedPushEntrySList(&v27->ListHead, v15);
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
      Information = ObpAllocateObject(v15, a4, a2, (UNICODE_STRING *)ListEntry, a6, &v48, 0LL);
      if ( Information >= 0 )
      {
        v37 = v48;
        if ( ObpTraceFlags )
        {
          ObpRegisterObject(v48);
          ObpPushStackInfo(v37, 1, 1u, 0x746C6644u);
        }
        *v51 = v37 + 48;
        return (unsigned int)Information;
      }
LABEL_14:
      if ( ListEntry[1] )
      {
        if ( WORD1(ListEntry[0]) == 248 )
        {
          v23 = KeGetCurrentPrcb();
          v24 = v23->PPLookasideList[5].P;
          ++v24->TotalFrees;
          if ( LOWORD(v24->ListHead.Alignment) < v24->Depth
            || (++v24->FreeMisses,
                v24 = v23->PPLookasideList[5].L,
                ++v24->TotalFrees,
                LOWORD(v24->ListHead.Alignment) < v24->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v24->ListHead, ListEntry[1]);
          }
          else
          {
            ++v24->FreeMisses;
            if ( (void (__stdcall *)(PVOID))v24->FreeEx == ExFreePool )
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
      Next = v15[2].Next;
      if ( Next )
      {
        if ( LOBYTE(v15[1].Next) <= 1u )
        {
          ExFreePoolWithTag(Next, 0);
        }
        v15[2].Next = 0LL;
      }
      v26 = KeGetCurrentPrcb();
      v27 = v26->PPLookasideList[4].P;
      ++v27->TotalFrees;
      if ( LOWORD(v27->ListHead.Alignment) >= v27->Depth )
      {
        ++v27->FreeMisses;
        v27 = v26->PPLookasideList[4].L;
        ++v27->TotalFrees;
        if ( LOWORD(v27->ListHead.Alignment) >= v27->Depth )
        {
          goto LABEL_36;
        }
      }
      goto LABEL_23;
    }
    v29 = SeCreatePermanentPrivilege;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    v53 = v29;
    v30 = 1;
    v52[0] = 1;
    v52[1] = 1;
    v54 = 0;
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
        v33 = 0;
        goto LABEL_29;
      }
    }
    else
    {
      ClientToken = (_QWORD **)SubjectContext.PrimaryToken;
    }
    v32 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v53, 1u, 1, a1);
    ClientToken = (_QWORD **)SubjectContext.ClientToken;
    v33 = v32;
    v30 = v52[0];
LABEL_29:
    PrimaryToken = (_QWORD **)SubjectContext.PrimaryToken;
    if ( ClientToken )
    {
      PrimaryToken = ClientToken;
    }
    v35 = (void *)*PrimaryToken[19];
    if ( !RtlEqualSid(SeLocalSystemSid, v35) )
    {
      v50 = SeExports;
      if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v35) && !RtlEqualSid(v50->SeLocalServiceSid, v35) )
      {
        goto LABEL_41;
      }
      v38 = 0;
      if ( v30 )
      {
        v39 = &v53;
        v40 = v30;
        do
        {
          v41 = SepFilterPrivileges;
          v42 = *SepFilterPrivileges;
          while ( v39->LowPart != *(_DWORD *)v42 || v39->HighPart != *((_DWORD *)v42 + 1) )
          {
            v42 = v41[1];
            ++v41;
            if ( !v42 )
            {
              goto LABEL_55;
            }
          }
          ++v38;
LABEL_55:
          v39 = (LUID *)((char *)v39 + 12);
          --v40;
        }
        while ( v40 );
        v43 = &v53;
        v44 = v30;
        do
        {
          v45 = &SepServicesFilterPrivileges;
          v46 = SepServicesFilterPrivileges;
          while ( v43->LowPart != v46->LowPart || v43->HighPart != v46->HighPart )
          {
            v46 = v45[1];
            ++v45;
            if ( !v46 )
            {
              goto LABEL_60;
            }
          }
          ++v38;
LABEL_60:
          v43 = (LUID *)((char *)v43 + 12);
          --v44;
        }
        while ( v44 );
        if ( v38 != v30 )
        {
LABEL_41:
          SepAdtPrivilegedServiceAuditAlarm(
            &SubjectContext,
            &SeSubsystemName,
            0LL,
            (__int64)ClientToken,
            (__int64)SubjectContext.PrimaryToken,
            v52,
            v33);
        }
      }
    }
    SeReleaseSubjectContext(&SubjectContext);
    if ( !v33 )
    {
      Information = -1073741727;
      goto LABEL_14;
    }
    goto LABEL_9;
  }
  return 3221225626LL;
}
