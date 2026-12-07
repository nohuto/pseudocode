/*
 * XREFs of NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_992394a475252bc644037de3157b7526___
 * Callers:
 *     DirectComposition::Memory::AllocateAndClear
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_992394a475252bc644037de3157b7526___(
        __int64 a1,
        SIZE_T a2,
        unsigned int a3,
        __m128i *a4)
{
  int v4; // eax
  unsigned __int64 v6; // rbp
  SIZE_T v7; // rdi
  PVOID result; // rax
  _QWORD *v10; // rax
  __int64 Pool2; // rdi
  char v12; // bp
  unsigned __int64 v13; // rcx
  _DWORD *v14; // rax
  unsigned __int64 i; // r14
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v4 = *(_DWORD *)a1;
  v6 = a3;
  v7 = a2;
  if ( !*(_DWORD *)a1 )
  {
    result = ExAllocatePool2(
               (POOL_FLAGS)(*(_QWORD *)a4->m128i_i64[0] & 0xFFFFFFFFFFFFFFFDuLL),
               a2,
               *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
    if ( result )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112));
    }
    return result;
  }
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      if ( (a3 & *(_DWORD *)(a1 + 80)) != a3 )
      {
LABEL_18:
        result = ExAllocatePool2(
                   (POOL_FLAGS)(*(_QWORD *)a4->m128i_i64[0] & 0xFFFFFFFFFFFFFFFDuLL),
                   a2,
                   *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
        if ( result )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112));
        }
        return result;
      }
      v13 = *(unsigned int *)(a1 + 84);
      v14 = (_DWORD *)(a1 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= v13 )
        {
          goto LABEL_18;
        }
        if ( *v14 == a3 )
        {
          break;
        }
        ++v14;
      }
      v12 = 0;
      if ( a2 < 0x1000 || (a2 & 0xFFF) != 0 )
      {
        v12 = 1;
        v7 = a2 + 16;
      }
      Pool2 = (__int64)ExAllocatePool2(
                         (POOL_FLAGS)(*(_QWORD *)a4->m128i_i64[0] & 0xFFFFFFFFFFFFFFFDuLL),
                         v7,
                         *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v12 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 a1,
                 (unsigned __int64 *)Pool2,
                 i,
                 BackTrace) )
          {
            return (PVOID)(Pool2 + 16);
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    a1,
                    Pool2,
                    i,
                    BackTrace) )
        {
          return (PVOID)Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 136));
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)a1,
          a3)
    || v7 + 16 < v7 )
  {
    return 0LL;
  }
  v10 = ExAllocatePool2(
          (POOL_FLAGS)(*(_QWORD *)a4->m128i_i64[0] & 0xFFFFFFFFFFFFFFFDuLL),
          v7 + 16,
          *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
  Pool2 = (__int64)v10;
  if ( !v10
    || (_InterlockedIncrement64((volatile signed __int64 *)(a1 + 112)),
        *v10 = v6,
        Pool2 = (__int64)(v10 + 2),
        v10 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(a1 + 8),
      v6);
  }
  return (PVOID)Pool2;
}
