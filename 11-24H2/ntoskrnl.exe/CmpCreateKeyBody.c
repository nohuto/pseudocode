/*
 * XREFs of CmpCreateKeyBody
 * Callers:
 *     CmpDoParseKey
 *     CmpStartSiloRegistryNamespace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpIsKeyStackDeleted
 *     CmpLockKcbExclusive
 *     CmpRecordParseFailure
 *     CmpTransReferenceTransaction
 *     CmpUnlockKcb
 *     ExFreePool
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     memset_0
 *     ObfDereferenceObject
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpFreeObjectNameBuffer
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     PsGetCurrentThreadProcessId
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall CmpCreateKeyBody(
        ULONG_PTR BugCheckParameter2,
        char a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        ULONG_PTR **a7,
        bool *a8)
{
  volatile signed __int64 *v8; // rbp
  ULONG_PTR *v9; // rbx
  signed __int64 v12; // rax
  struct _KPRCB *CurrentPrcb; // rbp
  struct _OBJECT_TYPE *v14; // r13
  _GENERAL_LOOKASIDE *P; // rsi
  PSLIST_ENTRY v16; // rdi
  _GENERAL_LOOKASIDE *L; // rsi
  __int64 Type; // rcx
  int v19; // esi
  unsigned int DefaultNonPagedPoolCharge; // ecx
  _SLIST_ENTRY *Next; // rcx
  struct _KPRCB *v22; // rdx
  _GENERAL_LOOKASIDE *v23; // rcx
  unsigned __int64 CurrentThreadProcessId; // rax
  ULONG_PTR v25; // r10
  __int64 v26; // r13
  __int64 *v27; // rdi
  int v28; // r9d
  unsigned int v29; // ecx
  char v30; // di
  bool v31; // dl
  __int64 v33; // rax
  __int64 **v34; // rcx
  struct _KPRCB *v35; // rdx
  _GENERAL_LOOKASIDE *v36; // rcx
  LIST_ENTRY *v37; // rbx
  int v38; // eax
  __int64 v39; // rax
  ULONG_PTR v40; // rcx
  char IsKeyStackDeleted; // al
  __int16 v42; // [rsp+40h] [rbp-78h] BYREF
  __int64 v43; // [rsp+48h] [rbp-70h]
  LIST_ENTRY *v44; // [rsp+50h] [rbp-68h] BYREF
  __int64 v45; // [rsp+58h] [rbp-60h]
  UNICODE_STRING v46; // [rsp+68h] [rbp-50h] BYREF

  v8 = (volatile signed __int64 *)BugCheckParameter2;
  v43 = 0LL;
  v9 = 0LL;
  v45 = 0LL;
  v12 = _InterlockedIncrement64((volatile signed __int64 *)BugCheckParameter2);
  if ( !v12 )
  {
    KeBugCheckEx(0x51u, 0x24uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( v12 == 1 )
  {
    KeBugCheckEx(0x51u, 0x15uLL, 0LL, 0LL, 0LL);
  }
  if ( a4 )
  {
    if ( *(_QWORD *)(a4 + 56) )
    {
      v43 = *(_QWORD *)(a4 + 56);
      v38 = CmpTransReferenceTransaction(v43);
      v19 = v38;
      if ( v38 < 0 )
      {
        CmpRecordParseFailure(a3, 131840, v38);
LABEL_75:
        CmpDereferenceKeyControlBlockUnsafe(v8);
        v25 = 0LL;
        goto LABEL_43;
      }
    }
    else
    {
      v45 = a4 + 88;
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v14 = (struct _OBJECT_TYPE *)CmKeyObjectType;
  v42 = 0;
  v44 = 0LL;
  P = CurrentPrcb->PPLookasideList[4].P;
  LOBYTE(v42) = 1;
  v46 = 0LL;
  ++P->TotalAllocates;
  v16 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v16
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[4].L,
        ++L->TotalAllocates,
        (v16 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
    || (Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v16 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
  {
    LODWORD(v16->Next) = CurrentPrcb->Number;
  }
  if ( !v16 )
  {
    v19 = -1073741670;
LABEL_54:
    CmpRecordParseFailure(a3, 132096, v19);
    v8 = (volatile signed __int64 *)BugCheckParameter2;
    v30 = 1;
    v26 = v43;
    goto LABEL_40;
  }
  v19 = ObpCaptureObjectCreateInformation(a2, a2, 0LL, &v46, (__int64)v16, 0);
  if ( v19 < 0 )
  {
    v35 = KeGetCurrentPrcb();
    v36 = v35->PPLookasideList[4].P;
    ++v36->TotalFrees;
    if ( LOWORD(v36->ListHead.Alignment) < v36->Depth
      || (++v36->FreeMisses,
          v36 = v35->PPLookasideList[4].L,
          ++v36->TotalFrees,
          LOWORD(v36->ListHead.Alignment) < v36->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v36->ListHead, v16);
    }
    else
    {
      ++v36->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v36->FreeEx == ExFreePool )
      {
        ExFreePool(v16);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v16);
      }
    }
    goto LABEL_54;
  }
  if ( ((__int64)v16->Next & v14->TypeInfo.InvalidAttributes) != 0 )
  {
    v19 = -1073741811;
    goto LABEL_14;
  }
  if ( ((__int64)v16->Next & 0x10) != 0 && !SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, a2) )
  {
    v19 = -1073741727;
    goto LABEL_14;
  }
  DefaultNonPagedPoolCharge = v14->TypeInfo.DefaultNonPagedPoolCharge;
  HIDWORD(v16[1].Next) = v14->TypeInfo.DefaultPagedPoolCharge;
  *((_DWORD *)&v16[1].Next + 2) = DefaultNonPagedPoolCharge;
  v19 = ObpAllocateObject(v16, a2, v14, &v46, 112, &v44, &v42);
  if ( v19 < 0 )
  {
LABEL_14:
    if ( v46.Buffer )
    {
      ObpFreeObjectNameBuffer((__int64)&v46);
    }
    Next = v16[2].Next;
    if ( Next )
    {
      if ( LOBYTE(v16[1].Next) <= 1u )
      {
        ExFreePoolWithTag(Next, 0);
      }
      v16[2].Next = 0LL;
    }
    v22 = KeGetCurrentPrcb();
    v23 = v22->PPLookasideList[4].P;
    ++v23->TotalFrees;
    if ( LOWORD(v23->ListHead.Alignment) < v23->Depth
      || (++v23->FreeMisses,
          v23 = v22->PPLookasideList[4].L,
          ++v23->TotalFrees,
          LOWORD(v23->ListHead.Alignment) < v23->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v23->ListHead, v16);
    }
    else
    {
      ++v23->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v23->FreeEx == ExFreePool )
      {
        ExFreePool(v16);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v16);
      }
    }
    goto LABEL_54;
  }
  v37 = v44;
  if ( ObpTraceFlags )
  {
    ObpRegisterObject((__int64)v44);
    ObpPushStackInfo(v37, 1, 1u, 0x746C6644u);
  }
  v9 = (ULONG_PTR *)&v37[3];
  memset_0(v9, 0, 0x70uLL);
  v8 = (volatile signed __int64 *)BugCheckParameter2;
  *((_WORD *)v9 + 25) = *(_WORD *)(a3 + 20);
  v9[1] = BugCheckParameter2;
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v25 = 0LL;
  v9[3] = CurrentThreadProcessId;
  *((_WORD *)v9 + 2) = 0;
  *((_DWORD *)v9 + 24) = -1;
  if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x400000) != 0 )
  {
    v39 = *(int *)(BugCheckParameter2 + 96);
    *(_DWORD *)v9 = v39;
    *(_QWORD *)(a3 + 56) = v39;
  }
  else
  {
    *(_DWORD *)v9 = 1803104306;
  }
  if ( a4 )
  {
    v26 = 0LL;
    v9[7] = v43;
    v9[8] = v45;
  }
  else
  {
    v26 = v43;
  }
  v9[10] = (ULONG_PTR)(v9 + 9);
  v9[9] = (ULONG_PTR)(v9 + 9);
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    *((_WORD *)v9 + 24) |= 0x10u;
  }
  if ( (a5 & 2) == 0 || (*(_DWORD *)(BugCheckParameter2 + 184) & 0x400000) != 0 )
  {
LABEL_39:
    v30 = 0;
    v19 = 0;
    v31 = (*(_DWORD *)(BugCheckParameter2 + 184) & 0x400000) != 0;
    *a7 = v9;
    v9 = 0LL;
    *a8 = v31;
  }
  else
  {
    v27 = (__int64 *)(v9 + 4);
    v28 = 0;
    if ( (a5 & 1) == 0 )
    {
      goto LABEL_33;
    }
    do
    {
      while ( 1 )
      {
        v28 = 2;
LABEL_33:
        v9[5] = (ULONG_PTR)(v9 + 4);
        v29 = 0;
        *v27 = (__int64)v27;
        while ( v29 < 4 )
        {
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v9[1] + 8LL * v29 + 136),
                  (signed __int64)v9,
                  0LL) )
          {
            goto LABEL_38;
          }
          ++v29;
        }
        if ( v28 )
        {
          v33 = v9[1] + 120;
          v34 = *(__int64 ***)(v9[1] + 128);
          if ( *v34 != (__int64 *)v33 )
          {
            __fastfail(3u);
          }
          *v27 = v33;
          v9[5] = (ULONG_PTR)v34;
          *v34 = v27;
          *(_QWORD *)(v33 + 8) = v27;
LABEL_38:
          *((_WORD *)v9 + 24) |= 0x40u;
          goto LABEL_39;
        }
        v40 = v9[1];
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v40 + 48), 1LL, 17LL) != 17 )
        {
          break;
        }
        *(_QWORD *)(v40 + 56) = KeGetCurrentThread();
      }
      CmpUnlockKcb(v9[1]);
      CmpLockKcbExclusive(v9[1]);
      if ( (*(_DWORD *)(v9[1] + 8) & 0x20000) != 0 )
      {
        break;
      }
      IsKeyStackDeleted = CmpIsKeyStackDeleted(a6, a4);
      v25 = 0LL;
    }
    while ( !IsKeyStackDeleted );
    v19 = -1073741444;
    CmpRecordParseFailure(a3, 132352, -1073741444);
    v25 = 0LL;
    v30 = 1;
  }
LABEL_40:
  if ( v26 )
  {
    ObfDereferenceObject((PVOID)(v26 & 0xFFFFFFFFFFFFFFFEuLL));
    v25 = 0LL;
  }
  if ( v30 )
  {
    goto LABEL_75;
  }
LABEL_43:
  if ( v9 )
  {
    v9[1] = v25;
    ObfDereferenceObject(v9);
  }
  return (unsigned int)v19;
}
