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
  PMDL v2; // r14
  PVOID **v4; // rdi
  _SLIST_ENTRY *v5; // r12
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  __int64 v7; // r13
  __int64 v8; // rsi
  PMDL v10; // r14
  unsigned int v11; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  unsigned __int64 v14; // r15
  _QWORD *v15; // rax
  char *MapRegisterFile; // rax
  _SLIST_ENTRY *v17; // rbx
  __int128 v18; // xmm0
  PVOID *v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  KIRQL v22; // al
  PVOID *v23; // r9
  PVOID *v24; // r8
  char v25; // [rsp+20h] [rbp-50h]
  char *v26; // [rsp+60h] [rbp-10h] BYREF
  __int64 RealDmaAdapter; // [rsp+68h] [rbp-8h]
  PMDL MemoryDescriptorList; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int64 v29; // [rsp+C8h] [rbp+58h] BYREF
  __int64 v30; // [rsp+D0h] [rbp+60h]
  __int64 (__fastcall *v31)(__int64, __int64, unsigned int *, __int64); // [rsp+D8h] [rbp+68h]
  PVOID **v32; // [rsp+E0h] [rbp+70h]
  __int64 v33; // [rsp+E8h] [rbp+78h]
  va_list va2; // [rsp+F0h] [rbp+80h] BYREF
  va_list MemoryDescriptorLista; // [rsp+C0h] [rbp+50h]
  va_list va1; // [rsp+C8h] [rbp+58h]

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(MemoryDescriptorLista, a2);
  MemoryDescriptorList = va_arg(va1, PMDL);
  va_copy(va2, va1);
  v29 = va_arg(va2, _QWORD);
  v30 = va_arg(va2, _QWORD);
  v31 = va_arg(va2, __int64 (__fastcall *)(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4));
  v32 = va_arg(va2, PVOID **);
  v33 = va_arg(va2, _QWORD);
  v2 = MemoryDescriptorList;
  v4 = 0LL;
  v5 = 0LL;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v7 = (unsigned int)v30;
  v8 = (__int64)AdapterInformationInternal;
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    if ( !v2 )
    {
      return 3221225485LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 196));
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 200));
    v10 = MemoryDescriptorList;
    VERIFY_BUFFER_LOCKED((ULONG_PTR)MemoryDescriptorList);
    if ( *(_DWORD *)(v8 + 224) == 3 )
    {
      v11 = ViCheckMdlLength(v10, 0LL, v7);
      if ( v11 )
      {
        v12 = v11;
        ViHalPreprocessOptions(
          byte_140E0EA5C,
          (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
          36LL,
          v11,
          0LL,
          0LL);
        VfReportIssueWithOptions(0xE6u, 0x24uLL, v12, 0LL, 0LL, byte_140E0EA5C);
      }
    }
    if ( ViDoubleBufferDma )
    {
      v13 = ExAllocateFromNPagedLookasideList(&ViHalWaitBlockLookaside);
      v4 = (PVOID **)v13;
      if ( v13 )
      {
        *v13 = v32;
        v13[1] = v31;
        v13[8] = 0LL;
        v14 = v29;
        v13[7] = v8;
        *((_DWORD *)v13 + 12) = (v7 + 4095 + (v14 & 0xFFF)) >> 12;
        v15 = v13 + 9;
        v15[1] = v15;
        *v15 = v15;
        MapRegisterFile = ViAllocateMapRegisterFile(v8, *((_DWORD *)v4 + 12));
        v26 = MapRegisterFile;
        v17 = (_SLIST_ENTRY *)MapRegisterFile;
        if ( !MapRegisterFile )
        {
LABEL_10:
          ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v4);
          v4 = 0LL;
          goto LABEL_13;
        }
        MapRegisterFile[25] = 1;
        v4[12] = (PVOID *)MapRegisterFile;
        v4[2] = (PVOID *)(v4 + 13);
        v25 = v33;
        v4[3] = (PVOID *)v14;
        *((_DWORD *)v4 + 8) = v7;
        if ( !(unsigned int)ViMapDoubleBuffer((__int64)MapRegisterFile, v10, v14, v7, v25) )
        {
          ViFreeMapRegisterFile(v8, v17);
          goto LABEL_10;
        }
        v18 = *(_OWORD *)&v10->Next;
        v32 = v4;
        v31 = ViScatterGatherCallback;
        v19 = v4[2];
        *(_OWORD *)v19 = v18;
        *((_OWORD *)v19 + 1) = *(_OWORD *)&v10->Process;
        *((_OWORD *)v19 + 2) = *(_OWORD *)&v10->StartVa;
        ViSwap((__int64 *)&v26, (__int64 *)MemoryDescriptorLista, (unsigned __int64 *)va1);
        v5 = v17;
      }
    }
  }
LABEL_13:
  v20 = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  v21 = v20;
  if ( v8 && v20 < 0 )
  {
    DECREMENT_SCATTER_GATHER_LISTS(v8);
    if ( v5 )
    {
      ViFreeMapRegisterFile(v8, v5);
    }
    if ( v4 )
    {
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 104));
      v23 = v4[9];
      if ( v23[1] != v4 + 9 || (v24 = v4[10], *v24 != v4 + 9) )
      {
        __fastfail(3u);
      }
      *v24 = v23;
      v23[1] = v24;
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 104), v22);
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v4);
    }
  }
  return v21;
}
