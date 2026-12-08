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
  __int64 v16; // rdi
  _GENERAL_LOOKASIDE *L; // rsi
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  int v21; // esi
  unsigned int DefaultNonPagedPoolCharge; // ecx
  void *v23; // rcx
  struct _KPRCB *v24; // rdx
  _GENERAL_LOOKASIDE *v25; // rcx
  unsigned __int64 CurrentThreadProcessId; // rax
  ULONG_PTR v27; // r10
  __int64 v28; // r13
  __int64 *v29; // rdi
  int v30; // r9d
  unsigned int v31; // ecx
  char v32; // di
  bool v33; // dl
  __int64 v35; // rax
  __int64 **v36; // rcx
  struct _KPRCB *v37; // rdx
  _GENERAL_LOOKASIDE *v38; // rcx
  __int64 v39; // rbx
  int v40; // eax
  __int64 v41; // rax
  ULONG_PTR v42; // rcx
  char IsKeyStackDeleted; // al
  __int16 v44; // [rsp+40h] [rbp-78h] BYREF
  __int64 v45; // [rsp+48h] [rbp-70h]
  __int64 v46; // [rsp+50h] [rbp-68h] BYREF
  __int64 v47; // [rsp+58h] [rbp-60h]
  UNICODE_STRING v48; // [rsp+68h] [rbp-50h] BYREF

  v8 = (volatile signed __int64 *)BugCheckParameter2;
  v45 = 0LL;
  v9 = 0LL;
  v47 = 0LL;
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
      v45 = *(_QWORD *)(a4 + 56);
      v40 = CmpTransReferenceTransaction(v45);
      v21 = v40;
      if ( v40 < 0 )
      {
        CmpRecordParseFailure(a3, 131840, v40);
LABEL_75:
        CmpDereferenceKeyControlBlockUnsafe(v8);
        v27 = 0LL;
        goto LABEL_43;
      }
    }
    else
    {
      v47 = a4 + 88;
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v14 = (struct _OBJECT_TYPE *)CmKeyObjectType;
  v44 = 0;
  v46 = 0LL;
  P = CurrentPrcb->PPLookasideList[4].P;
  LOBYTE(v44) = 1;
  v48 = 0LL;
  ++P->TotalAllocates;
  v16 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v16 )
  {
    goto LABEL_8;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[4].L;
  ++L->TotalAllocates;
  v16 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v16
    || (Size = L->Size,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v16 = guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0) )
  {
LABEL_8:
    *(_DWORD *)v16 = CurrentPrcb->Number;
  }
  if ( !v16 )
  {
    v21 = -1073741670;
LABEL_54:
    CmpRecordParseFailure(a3, 132096, v21);
    v8 = (volatile signed __int64 *)BugCheckParameter2;
    v32 = 1;
    v28 = v45;
    goto LABEL_40;
  }
  v21 = ObpCaptureObjectCreateInformation(a2, a2, 0LL, &v48, v16, 0);
  if ( v21 < 0 )
  {
    v37 = KeGetCurrentPrcb();
    v38 = v37->PPLookasideList[4].P;
    ++v38->TotalFrees;
    if ( LOWORD(v38->ListHead.Alignment) < v38->Depth
      || (++v38->FreeMisses,
          v38 = v37->PPLookasideList[4].L,
          ++v38->TotalFrees,
          LOWORD(v38->ListHead.Alignment) < v38->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v38->ListHead, (PSLIST_ENTRY)v16);
    }
    else
    {
      ++v38->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v38->FreeEx == ExFreePool )
      {
        ExFreePool((PVOID)v16);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v16);
      }
    }
    goto LABEL_54;
  }
  if ( (*(_DWORD *)v16 & v14->TypeInfo.InvalidAttributes) != 0 )
  {
    v21 = -1073741811;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)v16 & 0x10) != 0 && !SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, a2) )
  {
    v21 = -1073741727;
    goto LABEL_14;
  }
  DefaultNonPagedPoolCharge = v14->TypeInfo.DefaultNonPagedPoolCharge;
  *(_DWORD *)(v16 + 20) = v14->TypeInfo.DefaultPagedPoolCharge;
  *(_DWORD *)(v16 + 24) = DefaultNonPagedPoolCharge;
  v21 = ObpAllocateObject((_DWORD *)v16, a2, v14, &v48, 112, &v46, &v44);
  if ( v21 < 0 )
  {
LABEL_14:
    if ( v48.Buffer )
    {
      ObpFreeObjectNameBuffer((__int64)&v48);
    }
    v23 = *(void **)(v16 + 32);
    if ( v23 )
    {
      if ( *(_BYTE *)(v16 + 16) <= 1u )
      {
        ExFreePoolWithTag(v23, 0);
      }
      *(_QWORD *)(v16 + 32) = 0LL;
    }
    v24 = KeGetCurrentPrcb();
    v25 = v24->PPLookasideList[4].P;
    ++v25->TotalFrees;
    if ( LOWORD(v25->ListHead.Alignment) < v25->Depth
      || (++v25->FreeMisses,
          v25 = v24->PPLookasideList[4].L,
          ++v25->TotalFrees,
          LOWORD(v25->ListHead.Alignment) < v25->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v25->ListHead, (PSLIST_ENTRY)v16);
    }
    else
    {
      ++v25->FreeMisses;
      if ( (void (__stdcall *)(PVOID))v25->FreeEx == ExFreePool )
      {
        ExFreePool((PVOID)v16);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v16);
      }
    }
    goto LABEL_54;
  }
  v39 = v46;
  if ( ObpTraceFlags )
  {
    ObpRegisterObject(v46);
    ObpPushStackInfo(v39, 1, 1u, 0x746C6644u);
  }
  v9 = (ULONG_PTR *)(v39 + 48);
  memset_0(v9, 0, 0x70uLL);
  v8 = (volatile signed __int64 *)BugCheckParameter2;
  *((_WORD *)v9 + 25) = *(_WORD *)(a3 + 20);
  v9[1] = BugCheckParameter2;
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v27 = 0LL;
  v9[3] = CurrentThreadProcessId;
  *((_WORD *)v9 + 2) = 0;
  *((_DWORD *)v9 + 24) = -1;
  if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x400000) != 0 )
  {
    v41 = *(int *)(BugCheckParameter2 + 96);
    *(_DWORD *)v9 = v41;
    *(_QWORD *)(a3 + 56) = v41;
  }
  else
  {
    *(_DWORD *)v9 = 1803104306;
  }
  if ( a4 )
  {
    v28 = 0LL;
    v9[7] = v45;
    v9[8] = v47;
  }
  else
  {
    v28 = v45;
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
    v32 = 0;
    v21 = 0;
    v33 = (*(_DWORD *)(BugCheckParameter2 + 184) & 0x400000) != 0;
    *a7 = v9;
    v9 = 0LL;
    *a8 = v33;
  }
  else
  {
    v29 = (__int64 *)(v9 + 4);
    v30 = 0;
    if ( (a5 & 1) == 0 )
    {
      goto LABEL_33;
    }
    do
    {
      while ( 1 )
      {
        v30 = 2;
LABEL_33:
        v9[5] = (ULONG_PTR)(v9 + 4);
        v31 = 0;
        *v29 = (__int64)v29;
        while ( v31 < 4 )
        {
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v9[1] + 8LL * v31 + 136),
                  (signed __int64)v9,
                  0LL) )
          {
            goto LABEL_38;
          }
          ++v31;
        }
        if ( v30 )
        {
          v35 = v9[1] + 120;
          v36 = *(__int64 ***)(v9[1] + 128);
          if ( *v36 != (__int64 *)v35 )
          {
            __fastfail(3u);
          }
          *v29 = v35;
          v9[5] = (ULONG_PTR)v36;
          *v36 = v29;
          *(_QWORD *)(v35 + 8) = v29;
LABEL_38:
          *((_WORD *)v9 + 24) |= 0x40u;
          goto LABEL_39;
        }
        v42 = v9[1];
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v42 + 48), 1LL, 17LL) != 17 )
        {
          break;
        }
        *(_QWORD *)(v42 + 56) = KeGetCurrentThread();
      }
      CmpUnlockKcb(v9[1]);
      CmpLockKcbExclusive(v9[1]);
      if ( (*(_DWORD *)(v9[1] + 8) & 0x20000) != 0 )
      {
        break;
      }
      IsKeyStackDeleted = CmpIsKeyStackDeleted(a6, a4);
      v27 = 0LL;
    }
    while ( !IsKeyStackDeleted );
    v21 = -1073741444;
    CmpRecordParseFailure(a3, 132352, -1073741444);
    v27 = 0LL;
    v32 = 1;
  }
LABEL_40:
  if ( v28 )
  {
    ObfDereferenceObject((PVOID)(v28 & 0xFFFFFFFFFFFFFFFEuLL));
    v27 = 0LL;
  }
  if ( v32 )
  {
    goto LABEL_75;
  }
LABEL_43:
  if ( v9 )
  {
    v9[1] = v27;
    ObfDereferenceObject(v9);
  }
  return (unsigned int)v21;
}
