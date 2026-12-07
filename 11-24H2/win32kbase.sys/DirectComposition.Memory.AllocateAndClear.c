/*
 * XREFs of DirectComposition::Memory::AllocateAndClear
 * Callers:
 *     ?Create@CCompClockInfo@DirectComposition@@SAJAEBUtagCOMPOSITION_TARGET_ID@@PEAPEAV12@@Z
 *     ?Create@CEvent@DirectComposition@@SAJPEAXHPEAPEAV12@@Z
 *     ?Create@CEvent@DirectComposition@@SAJW4_EVENT_TYPE@@HPEAPEAV12@@Z
 *     ?VisualCaptureBits@CApplicationChannel@DirectComposition@@QEAAJIHHIIW4DXGI_FORMAT@@PEAX1@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_992394a475252bc644037de3157b7526___
 */

PVOID __fastcall DirectComposition::Memory::AllocateAndClear(SIZE_T NumberOfBytes, __int64 a2, char a3)
{
  unsigned __int64 v3; // rsi
  SIZE_T v4; // rbx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  _QWORD *Pool2; // rax
  _DWORD *v11; // rax
  unsigned __int64 i; // rbp
  char v13; // r14
  __m128i v14; // [rsp+20h] [rbp-C8h] BYREF
  __m128i BackTrace[10]; // [rsp+30h] [rbp-B8h] BYREF
  int v16; // [rsp+100h] [rbp+18h] BYREF
  __int64 v17; // [rsp+108h] [rbp+20h] BYREF

  v3 = (unsigned int)a2;
  v4 = NumberOfBytes;
  if ( a3 )
  {
    v5 = W32GetUserSessionState(NumberOfBytes, a2) + 59520;
    v6 = *(_DWORD *)v5;
    if ( !*(_DWORD *)v5 )
    {
      goto LABEL_3;
    }
    if ( v6 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
             (NSInstrumentation::CLeakTrackingAllocator *)v5,
             v3)
        && v4 + 16 >= v4 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4 + 16, v3);
        v7 = (__int64)Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)(v5 + 112)),
              *Pool2 = v3,
              v7 = (__int64)(Pool2 + 2),
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(v5 + 8),
            v3);
        }
        return (PVOID)v7;
      }
    }
    else if ( v6 == 2 )
    {
      if ( ((unsigned int)v3 & *(_DWORD *)(v5 + 80)) != (_DWORD)v3 )
      {
LABEL_3:
        v7 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, v3);
        if ( v7 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v5 + 112));
        }
        return (PVOID)v7;
      }
      v11 = (_DWORD *)(v5 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v5 + 84) )
        {
          goto LABEL_3;
        }
        if ( *v11 == (_DWORD)v3 )
        {
          break;
        }
        ++v11;
      }
      v13 = 0;
      if ( v4 < 0x1000 || (v4 & 0xFFF) != 0 )
      {
        v13 = 1;
        v4 += 16LL;
      }
      v7 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, v3);
      if ( v7 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v13 && (unsigned __int64)(v7 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v5,
                 (unsigned __int64 *)v7,
                 i,
                 BackTrace) )
          {
            v7 += 16LL;
            return (PVOID)v7;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v5, v7, i, BackTrace) )
        {
          return (PVOID)v7;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 136));
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v7);
      }
    }
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(NumberOfBytes, a2);
  v16 = v3;
  v17 = 256LL;
  return NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_992394a475252bc644037de3157b7526___(
           UserSessionState + 59520,
           v4,
           v3,
           &v14,
           (__int64)&v17,
           (__int64)&v16);
}
