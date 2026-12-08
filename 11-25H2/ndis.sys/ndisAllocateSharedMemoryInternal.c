/*
 * XREFs of ndisAllocateSharedMemoryInternal
 * Callers:
 *     NdisAllocateSharedMemory
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall ndisAllocateSharedMemoryInternal(
        _QWORD *a1,
        __int64 a2,
        PNDIS_SHARED_MEMORY_PARAMETERS a3,
        _QWORD *a4)
{
  KSPIN_LOCK *v4; // r15
  char v5; // bp
  __int64 v6; // r13
  unsigned int v7; // eax
  __int64 v8; // r12
  KSPIN_LOCK v10; // rdi
  char *Pool2; // rax
  char *v12; // rbx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  unsigned int v16; // r14d
  __int128 v17; // xmm1
  USHORT HighestNodeNumber; // ax
  __int64 v19; // r9
  NODE_REQUIREMENT PreferredNode; // edx
  __int64 (__fastcall *v21)(KSPIN_LOCK, PNDIS_SHARED_MEMORY_PARAMETERS, char *); // rax
  __int64 v22; // rcx
  void *v23; // rax
  int v24; // edi
  KSPIN_LOCK v26; // rcx
  KIRQL v27; // r8
  _QWORD *v28; // rcx
  KSPIN_LOCK v29; // rdx
  __int64 v30; // rdx
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  __int64 *v33; // r13
  _QWORD *v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // r8
  __int64 v37; // rcx
  PVOID ContiguousNodeMemory; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  USHORT Count; // [rsp+40h] [rbp-78h] BYREF
  _QWORD *v41; // [rsp+48h] [rbp-70h]
  _GROUP_AFFINITY Affinity; // [rsp+50h] [rbp-68h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-58h] BYREF

  v4 = (KSPIN_LOCK *)a1[1];
  v5 = 0;
  v6 = a1[2];
  v7 = a3->SGListBufferLength + 184;
  v8 = a1[3];
  v41 = a4;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  v10 = v4[63];
  if ( v7 < 0xB8 )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'bdDN');
  v12 = Pool2;
  if ( !Pool2 )
  {
    v24 = -1073741670;
    goto LABEL_36;
  }
  v13 = *(_OWORD *)&a3->Header.Type;
  *((_QWORD *)Pool2 + 7) = v4;
  v14 = *(_OWORD *)&a3->SharedMemoryHandle;
  *((_QWORD *)Pool2 + 8) = v6;
  *((_OWORD *)Pool2 + 7) = v13;
  v15 = *(_OWORD *)&a3->Length;
  v16 = a3->PreferredNode;
  *((_OWORD *)Pool2 + 8) = v14;
  *((_QWORD *)Pool2 + 9) = v8;
  v17 = *(_OWORD *)&a3->SGListBufferLength;
  *((_OWORD *)Pool2 + 9) = v15;
  *(_QWORD *)&v15 = *(_QWORD *)&a3->VPortId;
  *((_OWORD *)Pool2 + 10) = v17;
  *((_QWORD *)Pool2 + 22) = v15;
  *((_QWORD *)Pool2 + 21) = Pool2 + 184;
  HighestNodeNumber = KeQueryHighestNodeNumber();
  PreferredNode = 0x80000000;
  if ( v16 == 0x80000000 )
  {
    goto LABEL_7;
  }
  if ( v16 <= HighestNodeNumber )
  {
    Count = 0;
    KeQueryNodeActiveAffinity(v16, &Affinity, &Count);
    PreferredNode = v16;
    if ( Count )
    {
      v5 = 1;
      KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
LABEL_7:
      PreferredNode = v16;
    }
  }
  if ( !a3->QueueId || v6 || (v36 = *(_QWORD **)(v8 + 72)) == 0LL || !v36[97] )
  {
    v21 = (__int64 (__fastcall *)(KSPIN_LOCK, PNDIS_SHARED_MEMORY_PARAMETERS, char *))v4[450];
    if ( v21 )
    {
      *((_QWORD *)v12 + 10) = v4[451];
      v26 = v4[452];
      *((_QWORD *)v12 + 11) = v26;
      v24 = v21(v26, a3, v12 + 96);
      if ( v24 < 0 )
      {
        goto LABEL_16;
      }
      if ( (a3->Flags & 1) == 0 || a3->SGListBuffer->NumberOfElements <= 1 )
      {
        memmove(*((void **)v12 + 21), a3->SGListBuffer, a3->SGListBufferLength);
        *((_DWORD *)v12 + 12) |= 8u;
        goto LABEL_16;
      }
      ((void (__fastcall *)(_QWORD, _QWORD))v4[451])(*((_QWORD *)v12 + 11), *((_QWORD *)v12 + 12));
    }
    else
    {
      if ( v10 )
      {
        v22 = *(_QWORD *)(v10 + 40);
        if ( ndisDmaUseNumaAwareAllocator && (*(_DWORD *)(v10 + 64) & 2) != 0 )
        {
          v23 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *, char, unsigned int))(*(_QWORD *)(v22 + 8) + 152LL))(
                          v22,
                          0LL,
                          a3->Length,
                          v12 + 104,
                          1,
                          a3->PreferredNode);
        }
        else
        {
          LOBYTE(v19) = 1;
          v23 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64))(*(_QWORD *)(v22 + 8) + 16LL))(
                          v22,
                          a3->Length,
                          v12 + 104,
                          v19);
        }
        a3->VirtualAddress = v23;
        if ( !v23 )
        {
          goto LABEL_39;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 88));
        *((_DWORD *)v12 + 12) |= 1u;
LABEL_15:
        v24 = 0;
        goto LABEL_16;
      }
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                               a3->Length,
                               0LL,
                               (PHYSICAL_ADDRESS)-1LL,
                               0LL,
                               4u,
                               PreferredNode);
      a3->VirtualAddress = ContiguousNodeMemory;
      if ( ContiguousNodeMemory )
      {
        PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
        *((_DWORD *)v12 + 12) |= 2u;
        *((PHYSICAL_ADDRESS *)v12 + 13) = PhysicalAddress;
        goto LABEL_15;
      }
    }
LABEL_39:
    v24 = -1073741670;
    goto LABEL_16;
  }
  *((_QWORD *)v12 + 10) = v36[98];
  v37 = v36[99];
  *((_QWORD *)v12 + 11) = v37;
  v24 = ((__int64 (__fastcall *)(__int64, PNDIS_SHARED_MEMORY_PARAMETERS, char *))v36[97])(v37, a3, v12 + 96);
  if ( v24 >= 0 )
  {
    if ( (a3->Flags & 1) != 0 && a3->SGListBuffer->NumberOfElements > 1 )
    {
      (*((void (__fastcall **)(_QWORD, _QWORD))v12 + 10))(*((_QWORD *)v12 + 11), *((_QWORD *)v12 + 12));
      goto LABEL_39;
    }
    memmove(*((void **)v12 + 21), a3->SGListBuffer, a3->SGListBufferLength);
    *((_DWORD *)v12 + 12) |= 4u;
  }
LABEL_16:
  if ( v5 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( v24 >= 0 )
  {
    *((_QWORD *)v12 + 19) = a3->VirtualAddress;
    if ( (*((_DWORD *)v12 + 12) & 3) != 0 )
    {
      if ( a3->SGListBufferLength >= 0x28 )
      {
        a3->SGListBuffer->NumberOfElements = 1;
        a3->SGListBuffer->Elements[0].Address.QuadPart = *((_QWORD *)v12 + 13);
        a3->SGListBuffer->Elements[0].Length = a3->Length;
      }
      a3->SharedMemoryHandle = 0LL;
    }
    _InterlockedAdd64(&qword_140133188, a3->Length);
    v27 = KeAcquireSpinLockRaiseToDpc(v4 + 12);
    v4[65] = (KSPIN_LOCK)KeGetCurrentThread();
    v28 = v4 + 448;
    v29 = v4[448];
    if ( *(KSPIN_LOCK **)(v29 + 8) == v4 + 448 )
    {
      *(_QWORD *)v12 = v29;
      *((_QWORD *)v12 + 1) = v28;
      *(_QWORD *)(v29 + 8) = v12;
      *v28 = v12;
      if ( v6 )
      {
        v33 = (__int64 *)(v6 + 760);
        v34 = v12 + 16;
        v35 = *v33;
        if ( *(__int64 **)(*v33 + 8) != v33 )
        {
          goto LABEL_30;
        }
        *v34 = v35;
        *((_QWORD *)v12 + 3) = v33;
        *(_QWORD *)(v35 + 8) = v34;
        *v33 = (__int64)v34;
      }
      v30 = *(_QWORD *)(v8 + 88);
      v31 = (_QWORD *)(v8 + 88);
      v32 = v12 + 32;
      if ( *(_QWORD *)(v30 + 8) == v8 + 88 )
      {
        *v32 = v30;
        *((_QWORD *)v12 + 5) = v31;
        *(_QWORD *)(v30 + 8) = v32;
        *v31 = v32;
        v4[65] = 0LL;
        KeReleaseSpinLock(v4 + 12, v27);
        *v41 = v12;
        return (unsigned int)v24;
      }
    }
LABEL_30:
    __fastfail(3u);
  }
  ExFreePoolWithTag(v12, 0);
  if ( v24 == -1073741670 )
  {
LABEL_36:
    _InterlockedAdd64(&qword_140133190, a3->Length);
  }
  return (unsigned int)v24;
}
