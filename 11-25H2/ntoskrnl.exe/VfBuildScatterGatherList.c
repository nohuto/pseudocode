/*
 * XREFs of VfBuildScatterGatherList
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

__int64 VfBuildScatterGatherList(ULONG_PTR a1, __int64 a2, ...)
{
  unsigned __int64 v2; // r15
  PMDL v3; // r14
  __int64 v5; // rdi
  _SLIST_ENTRY *v6; // r12
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  __int64 v8; // r13
  __int64 v9; // rsi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  char *MapRegisterFile; // rax
  _SLIST_ENTRY *v16; // rbx
  __int128 v17; // xmm0
  _OWORD *v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  KIRQL v21; // al
  __int64 v22; // r9
  _QWORD *v23; // r8
  char v24[8]; // [rsp+20h] [rbp-50h]
  char v25; // [rsp+20h] [rbp-50h]
  char *v26; // [rsp+60h] [rbp-10h] BYREF
  __int64 RealDmaAdapter; // [rsp+68h] [rbp-8h]
  PMDL MemoryDescriptorList; // [rsp+C0h] [rbp+50h] BYREF
  va_list MemoryDescriptorLista; // [rsp+C0h] [rbp+50h]
  unsigned __int64 v31; // [rsp+C8h] [rbp+58h] BYREF
  va_list va1; // [rsp+C8h] [rbp+58h]
  __int64 v33; // [rsp+D0h] [rbp+60h]
  __int64 (__fastcall *v34)(); // [rsp+D8h] [rbp+68h]
  __int64 v35; // [rsp+E0h] [rbp+70h]
  __int64 v36; // [rsp+E8h] [rbp+78h]
  __int64 v37; // [rsp+F0h] [rbp+80h]
  __int64 v38; // [rsp+F8h] [rbp+88h]
  va_list va2; // [rsp+100h] [rbp+90h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(MemoryDescriptorLista, a2);
  MemoryDescriptorList = va_arg(va1, PMDL);
  va_copy(va2, va1);
  v31 = va_arg(va2, _QWORD);
  v33 = va_arg(va2, _QWORD);
  v34 = va_arg(va2, __int64 (__fastcall *)());
  v35 = va_arg(va2, _QWORD);
  v36 = va_arg(va2, _QWORD);
  v37 = va_arg(va2, _QWORD);
  v38 = va_arg(va2, _QWORD);
  v2 = v31;
  v3 = MemoryDescriptorList;
  v5 = 0LL;
  v6 = 0LL;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v8 = (unsigned int)v33;
  v9 = (__int64)AdapterInformationInternal;
  if ( !AdapterInformationInternal )
  {
    goto LABEL_14;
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
        byte_140E0EB04,
        (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
        36LL,
        v11,
        0LL,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x24uLL, v12, 0LL, 0LL, byte_140E0EB04);
    }
  }
  if ( ViDoubleBufferDma )
  {
    v13 = ExAllocateFromNPagedLookasideList(&ViHalWaitBlockLookaside);
    v5 = (__int64)v13;
    if ( v13 )
    {
      *v13 = v35;
      v13[1] = v34;
      v13[8] = 0LL;
      v2 = v31;
      v13[7] = v9;
      *((_DWORD *)v13 + 12) = (v8 + 4095 + (v2 & 0xFFF)) >> 12;
      v14 = v13 + 9;
      v14[1] = v14;
      *v14 = v14;
      MapRegisterFile = ViAllocateMapRegisterFile(v9, *(_DWORD *)(v5 + 48));
      v26 = MapRegisterFile;
      v16 = (_SLIST_ENTRY *)MapRegisterFile;
      if ( !MapRegisterFile )
      {
LABEL_10:
        ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v5);
        v5 = 0LL;
        goto LABEL_14;
      }
      MapRegisterFile[25] = 1;
      *(_QWORD *)(v5 + 96) = MapRegisterFile;
      *(_QWORD *)(v5 + 16) = v5 + 104;
      v25 = v36;
      *(_QWORD *)(v5 + 24) = v2;
      *(_DWORD *)(v5 + 32) = v8;
      if ( !(unsigned int)ViMapDoubleBuffer((__int64)MapRegisterFile, v3, v2, v8, v25) )
      {
        ViFreeMapRegisterFile(v9, v16);
        goto LABEL_10;
      }
      v17 = *(_OWORD *)&v3->Next;
      v35 = v5;
      v34 = ViScatterGatherCallback;
      v18 = *(_OWORD **)(v5 + 16);
      *v18 = v17;
      v18[1] = *(_OWORD *)&v3->Process;
      v18[2] = *(_OWORD *)&v3->StartVa;
      ViSwap((__int64 *)&v26, (__int64 *)MemoryDescriptorLista, (unsigned __int64 *)va1);
      v3 = MemoryDescriptorList;
      v6 = v16;
    }
  }
  v2 = v31;
LABEL_14:
  *(_DWORD *)v24 = v8;
  v19 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, v3, v2, *(_QWORD *)v24, v34, v35, v36, v37, v38);
  v20 = v19;
  if ( v9 && v19 < 0 )
  {
    DECREMENT_SCATTER_GATHER_LISTS(v9);
    if ( v6 )
    {
      ViFreeMapRegisterFile(v9, v6);
    }
    if ( v5 )
    {
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 104));
      v22 = *(_QWORD *)(v5 + 72);
      if ( *(_QWORD *)(v22 + 8) != v5 + 72 || (v23 = *(_QWORD **)(v5 + 80), *v23 != v5 + 72) )
      {
        __fastfail(3u);
      }
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 104), v21);
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v5);
    }
  }
  return v20;
}
