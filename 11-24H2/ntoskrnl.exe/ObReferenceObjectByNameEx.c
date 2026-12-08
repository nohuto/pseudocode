/*
 * XREFs of ObReferenceObjectByNameEx
 * Callers:
 *     AlpcpCreateClientPort
 *     CmObReferenceObjectByName
 *     CmpResolveHiveLoadConflict
 *     CmUnloadKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     ObInitServerSilo
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     HalPutDmaAdapter
 *     ObpAdjustAccessMask
 *     ObpCaptureObjectCreateInformation
 *     ObpCheckObjectReference
 *     ObpFreeObjectNameBuffer
 *     ObpLookupObjectName
 *     ObpReleaseLookupContext
 *     PsGetCurrentSilo
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeClearLearningModeObjectInformation
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SeReleaseSecurityDescriptor
 *     SeSetLearningModeObjectInformation
 */

__int64 __fastcall ObReferenceObjectByNameEx(
        __int64 a1,
        __int64 a2,
        int a3,
        POBJECT_TYPE a4,
        char a5,
        __int64 a6,
        PADAPTER_OBJECT *a7)
{
  struct _KPRCB *CurrentPrcb; // r14
  _GENERAL_LOOKASIDE *P; // rsi
  PSLIST_ENTRY v13; // rbx
  _GENERAL_LOOKASIDE *L; // rsi
  __int64 Type; // rcx
  char v16; // si
  int *v17; // r14
  _EJOB *Silo; // rax
  struct _FILE_OBJECT *v19; // rcx
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v23; // rdx
  _GENERAL_LOOKASIDE *v24; // rcx
  PADAPTER_OBJECT DmaAdapter; // [rsp+78h] [rbp-31h] BYREF
  UNICODE_STRING v27; // [rsp+80h] [rbp-29h] BYREF
  __int128 v28; // [rsp+90h] [rbp-19h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-9h]
  __int128 v30; // [rsp+B0h] [rbp+7h]
  __int64 v31; // [rsp+C0h] [rbp+17h]
  NTSTATUS AccessState; // [rsp+F8h] [rbp+4Fh] BYREF

  DmaAdapter = 0LL;
  v31 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( !a1 || !a4 )
  {
    return 3221225485LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[8].P;
  ++P->TotalAllocates;
  v13 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v13
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[8].L,
        ++L->TotalAllocates,
        (v13 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
    || (Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v13 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
  {
    LODWORD(v13->Next) = CurrentPrcb->Number;
  }
  if ( !v13 )
  {
    return 3221225626LL;
  }
  v16 = a5;
  v17 = (int *)&v13[10];
  AccessState = ObpCaptureObjectCreateInformation(a5, a5, a1, &v27, (__int64)&v13[10], 1);
  if ( AccessState >= 0 )
  {
    if ( !a2 )
    {
      AccessState = SeCreateAccessState(v13, &v13[14].Next, a3, &a4->TypeInfo.GenericMapping.GenericRead);
      if ( AccessState < 0 )
      {
LABEL_20:
        if ( (PSLIST_ENTRY)a2 == v13 )
        {
          SeDeleteAccessState(a2);
        }
        Next = v13[12].Next;
        if ( Next )
        {
          SeReleaseSecurityDescriptor(Next, (char)v13[11].Next, 1);
          v13[12].Next = 0LL;
        }
        if ( v27.Buffer )
        {
          ObpFreeObjectNameBuffer((__int64)&v27);
        }
        goto LABEL_26;
      }
      a2 = (__int64)v13;
    }
    AccessState = ObpAdjustAccessMask(a2);
    if ( AccessState >= 0 )
    {
      Silo = PsGetCurrentSilo();
      AccessState = ObpLookupObjectName(
                      *((_QWORD *)&v13[10].Next + 1),
                      &v27,
                      *v17,
                      a4,
                      v16,
                      a6,
                      0LL,
                      0LL,
                      Silo,
                      (struct _ACCESS_STATE *)a2,
                      &v13[28],
                      0LL,
                      (ULONG_PTR *)&DmaAdapter);
      if ( AccessState >= 0 )
      {
        ObpReleaseLookupContext((__int64)&v13[28]);
        v19 = (struct _FILE_OBJECT *)DmaAdapter;
        v20 = (unsigned __int8)ObHeaderCookie ^ LOBYTE(DmaAdapter[-2].DmaOperations) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)DmaAdapter - 48) >> 8);
        v21 = ObTypeIndexTable[v20];
        if ( (*(_DWORD *)(v21 + 72) & *v17) != 0 )
        {
          HalPutDmaAdapter(DmaAdapter);
          AccessState = STATUS_INVALID_PARAMETER;
        }
        else
        {
          if ( SepLearningModeTokenCount )
          {
            *(_QWORD *)&v29 = v21 + 16;
            *((_QWORD *)&v29 + 1) = &v27;
            *(_QWORD *)&v30 = *((_QWORD *)&v13[10].Next + 1);
            SeSetLearningModeObjectInformation((__int64)&v28);
            v19 = (struct _FILE_OBJECT *)DmaAdapter;
          }
          if ( ObpCheckObjectReference(v19, a2, v20, v16, &AccessState) )
          {
            *a7 = DmaAdapter;
          }
          else
          {
            HalPutDmaAdapter(DmaAdapter);
          }
          SeClearLearningModeObjectInformation();
        }
      }
    }
    goto LABEL_20;
  }
LABEL_26:
  v23 = KeGetCurrentPrcb();
  v24 = v23->PPLookasideList[8].P;
  ++v24->TotalFrees;
  if ( LOWORD(v24->ListHead.Alignment) < v24->Depth
    || (++v24->FreeMisses,
        v24 = v23->PPLookasideList[8].L,
        ++v24->TotalFrees,
        LOWORD(v24->ListHead.Alignment) < v24->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v24->ListHead, v13);
  }
  else
  {
    ++v24->FreeMisses;
    if ( (void (__stdcall *)(PVOID))v24->FreeEx == ExFreePool )
    {
      ExFreePool(v13);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v13);
    }
  }
  return (unsigned int)AccessState;
}
