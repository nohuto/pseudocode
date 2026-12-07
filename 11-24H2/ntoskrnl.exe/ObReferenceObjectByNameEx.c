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
        __int64 a4,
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
  _EJOB *Silo; // rax
  struct _FILE_OBJECT *v18; // rcx
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v22; // rdx
  _GENERAL_LOOKASIDE *v23; // rcx
  PADAPTER_OBJECT DmaAdapter; // [rsp+78h] [rbp-31h] BYREF
  __int128 v26; // [rsp+80h] [rbp-29h] BYREF
  __int128 v27; // [rsp+90h] [rbp-19h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-9h]
  __int128 v29; // [rsp+B0h] [rbp+7h]
  __int64 v30; // [rsp+C0h] [rbp+17h]
  NTSTATUS AccessState; // [rsp+F8h] [rbp+4Fh] BYREF

  DmaAdapter = 0LL;
  v30 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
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
  AccessState = ObpCaptureObjectCreateInformation(a5, a5, a1, &v26, (__int64)&v13[10], 1);
  if ( AccessState >= 0 )
  {
    if ( !a2 )
    {
      AccessState = SeCreateAccessState(v13, &v13[14].Next, a3, (_DWORD *)(a4 + 76));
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
        if ( *((_QWORD *)&v26 + 1) )
        {
          ObpFreeObjectNameBuffer((__int64)&v26);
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
                      v16,
                      a6,
                      0LL,
                      0LL,
                      Silo,
                      a2,
                      (__int64)&v13[28],
                      0LL,
                      (__int64)&DmaAdapter);
      if ( AccessState >= 0 )
      {
        ObpReleaseLookupContext((__int64)&v13[28]);
        v18 = (struct _FILE_OBJECT *)DmaAdapter;
        v19 = (unsigned __int8)ObHeaderCookie ^ LOBYTE(DmaAdapter[-2].DmaOperations) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)DmaAdapter - 48) >> 8);
        v20 = ObTypeIndexTable[v19];
        if ( (*(_DWORD *)(v20 + 72) & (__int64)v13[10].Next) != 0 )
        {
          HalPutDmaAdapter(DmaAdapter);
          AccessState = STATUS_INVALID_PARAMETER;
        }
        else
        {
          if ( SepLearningModeTokenCount )
          {
            *(_QWORD *)&v28 = v20 + 16;
            *((_QWORD *)&v28 + 1) = &v26;
            *(_QWORD *)&v29 = *((_QWORD *)&v13[10].Next + 1);
            SeSetLearningModeObjectInformation((__int64)&v27);
            v18 = (struct _FILE_OBJECT *)DmaAdapter;
          }
          if ( ObpCheckObjectReference(v18, a2, v19, v16, &AccessState) )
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
  v22 = KeGetCurrentPrcb();
  v23 = v22->PPLookasideList[8].P;
  ++v23->TotalFrees;
  if ( LOWORD(v23->ListHead.Alignment) < v23->Depth
    || (++v23->FreeMisses,
        v23 = v22->PPLookasideList[8].L,
        ++v23->TotalFrees,
        LOWORD(v23->ListHead.Alignment) < v23->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v23->ListHead, v13);
  }
  else
  {
    ++v23->FreeMisses;
    if ( (void (__stdcall *)(PVOID))v23->FreeEx == ExFreePool )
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
