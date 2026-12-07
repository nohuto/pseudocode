/*
 * XREFs of Win32AllocPoolZInit
 * Callers:
 *     <none>
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 */

__int64 __fastcall Win32AllocPoolZInit(SIZE_T NumberOfBytes, __int64 a2)
{
  unsigned __int64 v2; // rsi
  SIZE_T v3; // rbx
  __int64 v4; // rdi
  int v5; // eax
  __int64 Pool2; // rbx
  _QWORD *v8; // rax
  _DWORD *v9; // rax
  unsigned __int64 i; // rbp
  char v11; // r14
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = (unsigned int)a2;
  v3 = NumberOfBytes;
  v4 = W32GetUserSessionState(NumberOfBytes, a2) + 59520;
  v5 = *(_DWORD *)v4;
  if ( !*(_DWORD *)v4 )
  {
LABEL_2:
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v3, v2);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v4 + 112));
    }
    return Pool2;
  }
  if ( v5 != 1 )
  {
    if ( v5 == 2 )
    {
      if ( ((unsigned int)v2 & *(_DWORD *)(v4 + 80)) != (_DWORD)v2 )
      {
        goto LABEL_2;
      }
      v9 = (_DWORD *)(v4 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v4 + 84) )
        {
          goto LABEL_2;
        }
        if ( *v9 == (_DWORD)v2 )
        {
          break;
        }
        ++v9;
      }
      v11 = 0;
      if ( v3 < 0x1000 || (v3 & 0xFFF) != 0 )
      {
        v11 = 1;
        v3 += 16LL;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v3, v2);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v4 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v11 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v4,
                 (unsigned __int64 *)Pool2,
                 i,
                 BackTrace) )
          {
            Pool2 += 16LL;
            return Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    v4,
                    Pool2,
                    i,
                    BackTrace) )
        {
          return Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v4 + 136));
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v4,
          v2)
    || v3 + 16 < v3 )
  {
    return 0LL;
  }
  v8 = ExAllocatePool2(POOL_FLAG_PAGED, v3 + 16, v2);
  Pool2 = (__int64)v8;
  if ( !v8
    || (_InterlockedIncrement64((volatile signed __int64 *)(v4 + 112)),
        *v8 = v2,
        Pool2 = (__int64)(v8 + 2),
        v8 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v4 + 8),
      v2);
  }
  return Pool2;
}
