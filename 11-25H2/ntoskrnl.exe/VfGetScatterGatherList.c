/*
 * XREFs of VfGetScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_SCATTER_GATHER_LISTS
 *     ExAllocateFromNPagedLookasideList
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_IRQL
 *     VfReportIssueWithOptions
 *     ViAllocateMapRegisterFile
 *     ViCheckMdlLength
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 *     ViMapDoubleBuffer
 *     ViSwap
 */

__int64 VfGetScatterGatherList(ULONG_PTR a1, __int64 a2, ...)
{
  unsigned __int64 v2; // r15
  PMDL v3; // r14
  __int64 v5; // rdi
  _SLIST_ENTRY *v6; // r13
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  unsigned int v8; // r12d
  __int64 v9; // rsi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  int ByteOffset; // r9d
  PMDL v15; // rdx
  unsigned int v16; // r8d
  unsigned int ByteCount; // ecx
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // edx
  char *MapRegisterFile; // rax
  _SLIST_ENTRY *v23; // rbx
  __int128 v24; // xmm0
  _OWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // ebx
  KIRQL v28; // al
  __int64 v29; // r9
  _QWORD *v30; // r8
  char v31[8]; // [rsp+20h] [rbp-40h]
  char v32; // [rsp+20h] [rbp-40h]
  char *v33; // [rsp+50h] [rbp-10h] BYREF
  __int64 RealDmaAdapter; // [rsp+58h] [rbp-8h]
  PMDL MemoryDescriptorList; // [rsp+B0h] [rbp+50h] BYREF
  va_list MemoryDescriptorLista; // [rsp+B0h] [rbp+50h]
  unsigned __int64 v38; // [rsp+B8h] [rbp+58h] BYREF
  va_list va1; // [rsp+B8h] [rbp+58h]
  __int64 v40; // [rsp+C0h] [rbp+60h]
  __int64 (__fastcall *v41)(); // [rsp+C8h] [rbp+68h]
  __int64 v42; // [rsp+D0h] [rbp+70h]
  __int64 v43; // [rsp+D8h] [rbp+78h]
  va_list va2; // [rsp+E0h] [rbp+80h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(MemoryDescriptorLista, a2);
  MemoryDescriptorList = va_arg(va1, PMDL);
  va_copy(va2, va1);
  v38 = va_arg(va2, _QWORD);
  v40 = va_arg(va2, _QWORD);
  v41 = va_arg(va2, __int64 (__fastcall *)());
  v42 = va_arg(va2, _QWORD);
  v43 = va_arg(va2, _QWORD);
  v2 = v38;
  v3 = MemoryDescriptorList;
  v5 = 0LL;
  v6 = 0LL;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v8 = v40;
  v9 = (__int64)AdapterInformationInternal;
  if ( !AdapterInformationInternal )
  {
    goto LABEL_20;
  }
  VF_ASSERT_IRQL(2u);
  if ( !v3 )
  {
    return 3221225485LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 196));
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 200));
  v3 = MemoryDescriptorList;
  VERIFY_BUFFER_LOCKED((ULONG_PTR)MemoryDescriptorList);
  if ( *(_DWORD *)(v9 + 224) == 3 )
  {
    v11 = ViCheckMdlLength((__int64 *)v3, 0LL, v8);
    if ( v11 )
    {
      v12 = v11;
      ViHalPreprocessOptions(
        byte_140E0EADC,
        (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
        36LL,
        v11,
        0LL,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x24uLL, v12, 0LL, 0LL, byte_140E0EADC);
    }
  }
  if ( ViDoubleBufferDma )
  {
    v13 = ExAllocateFromNPagedLookasideList(&ViHalWaitBlockLookaside);
    v2 = v38;
    v5 = (__int64)v13;
    if ( !v13 )
    {
      goto LABEL_20;
    }
    v13[8] = 0LL;
    ByteOffset = v2 & 0xFFF;
    *v13 = v42;
    v15 = v3;
    v13[1] = v41;
    v13[10] = v13 + 9;
    v13[9] = v13 + 9;
    v16 = LODWORD(v3->StartVa) + v3->ByteCount + v3->ByteOffset - v2;
    ByteCount = v16;
    v18 = 0;
    while ( v16 < v8 )
    {
      v15 = v15->Next;
      if ( !v15 )
      {
        break;
      }
      v19 = ByteOffset + 4095;
      ByteOffset = v15->ByteOffset;
      v20 = ByteCount + v19;
      ByteCount = v15->ByteCount;
      v18 += v20 >> 12;
      v16 += ByteCount;
    }
    if ( v16 + 4096 < ByteOffset + v8 )
    {
      DECREMENT_SCATTER_GATHER_LISTS(v9);
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v5);
      return 3221225507LL;
    }
    *(_QWORD *)(v5 + 56) = v9;
    v21 = v18 + ((v8 + ByteOffset + ByteCount - v16 + 4095) >> 12);
    *(_DWORD *)(v5 + 48) = v21;
    MapRegisterFile = ViAllocateMapRegisterFile(v9, v21);
    v33 = MapRegisterFile;
    v23 = (_SLIST_ENTRY *)MapRegisterFile;
    if ( !MapRegisterFile )
    {
      goto LABEL_16;
    }
    MapRegisterFile[25] = 1;
    *(_QWORD *)(v5 + 96) = MapRegisterFile;
    *(_QWORD *)(v5 + 16) = v5 + 104;
    v32 = v43;
    *(_QWORD *)(v5 + 24) = v2;
    *(_DWORD *)(v5 + 32) = v8;
    if ( !(unsigned int)ViMapDoubleBuffer((__int64)MapRegisterFile, v3, v2, v8, v32) )
    {
      ViFreeMapRegisterFile(v9, v23);
LABEL_16:
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v5);
      v5 = 0LL;
      goto LABEL_20;
    }
    v24 = *(_OWORD *)&v3->Next;
    v42 = v5;
    v41 = ViScatterGatherCallback;
    v25 = *(_OWORD **)(v5 + 16);
    *v25 = v24;
    v25[1] = *(_OWORD *)&v3->Process;
    v25[2] = *(_OWORD *)&v3->StartVa;
    ViSwap((__int64 *)&v33, (__int64 *)MemoryDescriptorLista, (unsigned __int64 *)va1);
    v3 = MemoryDescriptorList;
    v6 = v23;
  }
  v2 = v38;
LABEL_20:
  *(_DWORD *)v31 = v8;
  v26 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, v3, v2, *(_QWORD *)v31, v41, v42, v43);
  v27 = v26;
  if ( v9 && v26 < 0 )
  {
    DECREMENT_SCATTER_GATHER_LISTS(v9);
    if ( v6 )
    {
      ViFreeMapRegisterFile(v9, v6);
    }
    if ( v5 )
    {
      v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 104));
      v29 = *(_QWORD *)(v5 + 72);
      if ( *(_QWORD *)(v29 + 8) != v5 + 72 || (v30 = *(_QWORD **)(v5 + 80), *v30 != v5 + 72) )
      {
        __fastfail(3u);
      }
      *v30 = v29;
      *(_QWORD *)(v29 + 8) = v30;
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 104), v28);
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v5);
    }
  }
  return v27;
}
