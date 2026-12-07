/*
 * XREFs of MiSoloZeroHugeRange
 * Callers:
 *     MiHugePageOperation
 * Callees:
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     MiAllocateAcceleratorDescriptor
 *     MiDeleteAcceleratorDescriptor
 *     MiFillMemory
 *     MiReleaseProcessorHugeMappingAtDpc
 *     MiUseProcessorHugeMappingAtDpc
 *     RtlCompareMemoryUlong
 */

__int64 __fastcall MiSoloZeroHugeRange(
        __m128i *BugCheckParameter1,
        ULONG_PTR BugCheckParameter2,
        int a3,
        int a4,
        unsigned int a5,
        int a6)
{
  int v6; // r10d
  __int64 v7; // r12
  __int64 v9; // rdx
  unsigned __int8 v10; // r14
  __int64 *v13; // rbp
  int AcceleratorDescriptor; // eax
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  __m128i *v17; // rbx
  __int64 v18; // r9
  __int64 result; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  _QWORD v22[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v23; // [rsp+80h] [rbp+8h] BYREF
  int v24; // [rsp+90h] [rbp+18h]
  int v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v6 = a4;
  v7 = 0LL;
  v9 = a5;
  v10 = 17;
  v22[0] = 0LL;
  v23 = 17;
  v13 = 0LL;
  if ( *(_WORD *)(*(_QWORD *)(384LL * a5 + qword_140E2DC78 + 376) + 24LL) )
  {
    AcceleratorDescriptor = MiAllocateAcceleratorDescriptor(0LL, a5, 1, v22);
    v6 = v25;
    if ( AcceleratorDescriptor )
    {
      v13 = (__int64 *)(v22[0] + 32LL);
    }
  }
  v15 = 0x40000000LL;
  if ( a3 == 2 )
  {
    v15 = 0x200000LL;
    v16 = MiUseProcessorHugeMappingAtDpc(BugCheckParameter2, v9, v6, &v23);
    v10 = v23;
    BugCheckParameter1 = (__m128i *)v16;
  }
  v17 = BugCheckParameter1;
  while ( 1 )
  {
    if ( !a6 )
    {
      v18 = 0LL;
LABEL_11:
      result = (__int64)MiFillMemory(v13, v17, v15, v18, 1);
      goto LABEL_13;
    }
    if ( a6 == 1 )
    {
      v18 = -1LL;
      goto LABEL_11;
    }
    result = RtlCompareMemoryUlong(v17, v15, 0);
    if ( result != v15 )
    {
      KeBugCheckEx(
        0x127u,
        (ULONG_PTR)BugCheckParameter1,
        BugCheckParameter2,
        (ULONG_PTR)v17->m128i_u64 + result - (_QWORD)BugCheckParameter1,
        0x40000000uLL);
    }
LABEL_13:
    v7 += v15;
    if ( v7 == 0x40000000 )
    {
      break;
    }
    v17 = (__m128i *)((char *)v17 + v15);
    if ( v10 < 2u )
    {
      if ( KeShouldYieldProcessor() )
      {
        MiReleaseProcessorHugeMappingAtDpc((unsigned __int64)BugCheckParameter1, BugCheckParameter2, v10);
        v21 = MiUseProcessorHugeMappingAtDpc(BugCheckParameter2, v20, v25, &v23);
        v10 = v23;
        BugCheckParameter1 = (__m128i *)v21;
        v17 = (__m128i *)(v7 + v21);
      }
    }
  }
  if ( v24 == 2 )
  {
    result = MiReleaseProcessorHugeMappingAtDpc((unsigned __int64)BugCheckParameter1, BugCheckParameter2, v10);
  }
  if ( v13 )
  {
    return MiDeleteAcceleratorDescriptor((__int64)v13);
  }
  return result;
}
