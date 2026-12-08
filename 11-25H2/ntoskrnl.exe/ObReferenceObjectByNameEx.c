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
  __int64 v13; // rbx
  _GENERAL_LOOKASIDE *L; // rsi
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  char v18; // si
  int *v19; // r14
  _EJOB *Silo; // rax
  struct _FILE_OBJECT *v21; // rcx
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  void *v24; // rcx
  struct _KPRCB *v25; // rdx
  _GENERAL_LOOKASIDE *v26; // rcx
  PADAPTER_OBJECT DmaAdapter; // [rsp+78h] [rbp-31h] BYREF
  UNICODE_STRING v29; // [rsp+80h] [rbp-29h] BYREF
  __int128 v30; // [rsp+90h] [rbp-19h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-9h]
  __int128 v32; // [rsp+B0h] [rbp+7h]
  __int64 v33; // [rsp+C0h] [rbp+17h]
  NTSTATUS AccessState; // [rsp+F8h] [rbp+4Fh] BYREF

  DmaAdapter = 0LL;
  v33 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( !a1 || !a4 )
  {
    return 3221225485LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[8].P;
  ++P->TotalAllocates;
  v13 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v13 )
  {
    goto LABEL_6;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[8].L;
  ++L->TotalAllocates;
  v13 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v13
    || (Size = L->Size,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v13 = guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0) )
  {
LABEL_6:
    *(_DWORD *)v13 = CurrentPrcb->Number;
  }
  if ( !v13 )
  {
    return 3221225626LL;
  }
  v18 = a5;
  v19 = (int *)(v13 + 160);
  AccessState = ObpCaptureObjectCreateInformation(a5, a5, a1, &v29, v13 + 160, 1);
  if ( AccessState >= 0 )
  {
    if ( !a2 )
    {
      AccessState = SeCreateAccessState(
                      (_QWORD *)v13,
                      (_QWORD *)(v13 + 224),
                      a3,
                      &a4->TypeInfo.GenericMapping.GenericRead);
      if ( AccessState < 0 )
      {
LABEL_20:
        if ( a2 == v13 )
        {
          SeDeleteAccessState(a2);
        }
        v24 = *(void **)(v13 + 192);
        if ( v24 )
        {
          SeReleaseSecurityDescriptor(v24, *(_BYTE *)(v13 + 176), 1);
          *(_QWORD *)(v13 + 192) = 0LL;
        }
        if ( v29.Buffer )
        {
          ObpFreeObjectNameBuffer((__int64)&v29);
        }
        goto LABEL_26;
      }
      a2 = v13;
    }
    AccessState = ObpAdjustAccessMask(a2);
    if ( AccessState >= 0 )
    {
      Silo = PsGetCurrentSilo();
      AccessState = ObpLookupObjectName(
                      *(_QWORD *)(v13 + 168),
                      &v29,
                      *v19,
                      a4,
                      v18,
                      a6,
                      0LL,
                      0LL,
                      Silo,
                      (struct _ACCESS_STATE *)a2,
                      (_OWORD *)(v13 + 448),
                      0LL,
                      (ULONG_PTR *)&DmaAdapter);
      if ( AccessState >= 0 )
      {
        ObpReleaseLookupContext(v13 + 448);
        v21 = (struct _FILE_OBJECT *)DmaAdapter;
        v22 = (unsigned __int8)ObHeaderCookie ^ LOBYTE(DmaAdapter[-2].DmaOperations) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)DmaAdapter - 48) >> 8);
        v23 = ObTypeIndexTable[v22];
        if ( (*(_DWORD *)(v23 + 72) & *v19) != 0 )
        {
          HalPutDmaAdapter(DmaAdapter);
          AccessState = STATUS_INVALID_PARAMETER;
        }
        else
        {
          if ( SepLearningModeTokenCount )
          {
            *(_QWORD *)&v31 = v23 + 16;
            *((_QWORD *)&v31 + 1) = &v29;
            *(_QWORD *)&v32 = *(_QWORD *)(v13 + 168);
            SeSetLearningModeObjectInformation((__int64)&v30);
            v21 = (struct _FILE_OBJECT *)DmaAdapter;
          }
          if ( ObpCheckObjectReference(v21, a2, v22, v18, &AccessState) )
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
  v25 = KeGetCurrentPrcb();
  v26 = v25->PPLookasideList[8].P;
  ++v26->TotalFrees;
  if ( LOWORD(v26->ListHead.Alignment) < v26->Depth
    || (++v26->FreeMisses,
        v26 = v25->PPLookasideList[8].L,
        ++v26->TotalFrees,
        LOWORD(v26->ListHead.Alignment) < v26->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v26->ListHead, (PSLIST_ENTRY)v13);
  }
  else
  {
    ++v26->FreeMisses;
    if ( (void (__stdcall *)(PVOID))v26->FreeEx == ExFreePool )
    {
      ExFreePool((PVOID)v13);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v13);
    }
  }
  return (unsigned int)AccessState;
}
