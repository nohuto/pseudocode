/*
 * XREFs of NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_0557cbb2832d1680ca92e9237d413628___
 * Callers:
 *     ?AllocatePriority@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0IW4_EX_POOL_PRIORITY@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_0557cbb2832d1680ca92e9237d413628__unsigned___int64_&_
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_0557cbb2832d1680ca92e9237d413628___(
        NSInstrumentation::CLeakTrackingAllocator *a1,
        SIZE_T a2,
        unsigned int a3,
        __int64 a4)
{
  int v4; // eax
  unsigned __int64 v6; // r14
  SIZE_T v7; // rdi
  __int64 v8; // rbx
  __m128i v9; // xmm0
  __int64 v10; // xmm1_8
  __m128i v12; // xmm2
  POOL_NODE_REQUIREMENT *v13; // xmm0_8
  __m128i v14; // xmm1
  ULONG v15; // r8d
  POOL_FLAGS v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdi
  char v19; // r14
  __m128i v20; // xmm2
  POOL_NODE_REQUIREMENT *v21; // xmm0_8
  __m128i v22; // xmm1
  ULONG v23; // r8d
  POOL_FLAGS v24; // rcx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-D0h] BYREF
  POOL_NODE_REQUIREMENT *v26; // [rsp+40h] [rbp-C0h]
  POOL_EXTENDED_PARAMETER v27; // [rsp+50h] [rbp-B0h] BYREF
  POOL_NODE_REQUIREMENT *v28; // [rsp+60h] [rbp-A0h]
  __m128i v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  __m128i BackTrace[12]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v32; // [rsp+160h] [rbp+60h] BYREF
  SIZE_T v33; // [rsp+168h] [rbp+68h] BYREF

  v33 = a2;
  v4 = *(_DWORD *)a1;
  v6 = a3;
  v7 = a2;
  v8 = (__int64)a1;
  if ( !*(_DWORD *)a1 )
  {
    v9 = *(__m128i *)a4;
    v10 = *(_QWORD *)(a4 + 16);
LABEL_3:
    v30 = v10;
    v29 = v9;
    return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_0557cbb2832d1680ca92e9237d413628__unsigned___int64___(
             (__int64)a1,
             (__int64)&v29,
             &v33);
  }
  if ( v4 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(a1, a3) && v7 + 16 >= v7 )
    {
      v12 = *(__m128i *)a4;
      v13 = *(POOL_NODE_REQUIREMENT **)(a4 + 16);
      v14 = *(__m128i *)a4;
      HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
      v28 = v13;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v15 = *(_DWORD *)_mm_srli_si128(v14, 8).m128i_u32[0];
      v16 = *(_QWORD *)v12.m128i_i64[0] | 2LL;
      ExtendedParameters.PreferredNode = *v13;
      v17 = ExAllocatePool3(v16, v7 + 16, v15, &ExtendedParameters, 1u);
      v18 = (__int64)v17;
      if ( !v17
        || (_InterlockedAdd64((volatile signed __int64 *)(v8 + 112), 1uLL),
            *v17 = v6,
            v18 = (__int64)(v17 + 2),
            v17 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *(NSInstrumentation::CPointerHashTable **)(v8 + 8),
          v6);
      }
      return (PVOID)v18;
    }
  }
  else if ( v4 == 2 )
  {
    v32 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(a1, a3, &v32) )
    {
      v9 = *(__m128i *)a4;
      a1 = (NSInstrumentation::CLeakTrackingAllocator *)v8;
      v10 = *(_QWORD *)(a4 + 16);
      goto LABEL_3;
    }
    v19 = 0;
    if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
    {
      v7 += 16LL;
      v19 = 1;
      v33 = v7;
    }
    v20 = *(__m128i *)a4;
    v21 = *(POOL_NODE_REQUIREMENT **)(a4 + 16);
    v22 = *(__m128i *)a4;
    HIDWORD(v27.SecurePoolParams) = 0;
    v26 = v21;
    v27.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v23 = *(_DWORD *)_mm_srli_si128(v22, 8).m128i_u32[0];
    v24 = *(_QWORD *)v20.m128i_i64[0] | 2LL;
    v27.PreferredNode = *v21;
    v18 = (__int64)ExAllocatePool3(v24, v7, v23, &v27, 1u);
    if ( v18 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v8 + 128), 1uLL);
      memset(BackTrace, 0, 0xA0uLL);
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( v19 && (unsigned __int64)(v18 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               v8,
               (unsigned __int64 *)v18,
               v32,
               BackTrace) )
        {
          return (PVOID)(v18 + 16);
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v8, v18, v32, BackTrace) )
      {
        return (PVOID)v18;
      }
      _InterlockedAdd64((volatile signed __int64 *)(v8 + 136), 1uLL);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v18);
    }
  }
  return 0LL;
}
