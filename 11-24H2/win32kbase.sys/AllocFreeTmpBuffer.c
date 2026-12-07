/*
 * XREFs of AllocFreeTmpBuffer
 * Callers:
 *     NtGdiExtCreateRegion
 *     NtGdiGetRegionData
 *     NtGdiOpenDCW
 *     NtGdiPolyPolyDraw
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 */

__int64 __fastcall AllocFreeTmpBuffer(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r14
  SIZE_T v7; // rbx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  __int64 v10; // rsi
  int v11; // eax
  unsigned __int64 *Pool2; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 *v17; // rax
  char v18; // r15
  _QWORD v19[2]; // [rsp+20h] [rbp-99h] BYREF
  __m128i BackTrace[14]; // [rsp+30h] [rbp-89h] BYREF
  ULONG Tag; // [rsp+120h] [rbp+67h] BYREF
  unsigned __int64 v22; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+130h] [rbp+77h] BYREF
  SIZE_T v24; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = a1;
  v2 = 0LL;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( v1 <= 0x1000 )
  {
    v6 = _InterlockedExchange64(*(volatile __int64 **)(v3 + 2200), 0LL);
    if ( v6 )
    {
      return v6;
    }
  }
  v6 = 0LL;
  if ( v1 >= 0xFFFFEFDF )
  {
    return v6;
  }
  v7 = v1 + 32;
  if ( !(_DWORD)v7 )
  {
    return v6;
  }
  UserSessionState = W32GetUserSessionState(v5, v4);
  v23 = 256LL;
  Tag = 1886213191;
  v24 = v7;
  v10 = UserSessionState + 59520;
  v11 = *(_DWORD *)(UserSessionState + 59520);
  switch ( v11 )
  {
    case 0:
      Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v7, 'pmTG');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v10 + 112));
      }
      goto LABEL_8;
    case 1:
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
             (NSInstrumentation::CLeakTrackingAllocator *)v10,
             0x706D5447u)
        && v7 + 16 >= v7 )
      {
        v17 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v23 | 2), v7 + 16, Tag);
        Pool2 = v17;
        if ( !v17
          || (_InterlockedIncrement64((volatile signed __int64 *)(v10 + 112)),
              *v17 = 1886213191LL,
              Pool2 = v17 + 2,
              v17 == (unsigned __int64 *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(v10 + 8),
            0x706D5447uLL);
        }
        goto LABEL_8;
      }
      break;
    case 2:
      v22 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              (NSInstrumentation::CLeakTrackingAllocator *)v10,
              1886213191,
              &v22) )
      {
        v19[0] = &v23;
        v19[1] = &Tag;
        Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                                      v10,
                                      (__int64)v19,
                                      &v24);
        goto LABEL_8;
      }
      v18 = 0;
      if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
      {
        v7 += 16LL;
        v18 = 1;
        v24 = v7;
      }
      Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v7, 'pmTG');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v10 + 128));
        memset(BackTrace, 0, 0xA0uLL);
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v18 && (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v10,
                 Pool2,
                 v22,
                 BackTrace) )
          {
            Pool2 += 2;
            goto LABEL_8;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    v10,
                    (__int64)Pool2,
                    v22,
                    BackTrace) )
        {
          goto LABEL_8;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v10 + 136));
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
      }
      break;
  }
  Pool2 = 0LL;
LABEL_8:
  if ( Pool2 )
  {
    v6 = (__int64)(Pool2 + 4);
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9);
    if ( CurrentThreadWin32Thread )
    {
      v2 = *CurrentThreadWin32Thread;
    }
    Pool2[2] = v6;
    Pool2[3] = (unsigned __int64)FreeThreadBufferWithTag;
    if ( ((v2 + 8) & -(__int64)(v2 != 0)) != 0 )
    {
      v14 = ((v2 + 8) & -(__int64)(v2 != 0)) + 88;
      v15 = *(_QWORD *)(((v2 + 8) & -(__int64)(v2 != 0)) + 0x58);
      if ( *(_QWORD *)(v15 + 8) != v14 )
      {
        __fastfail(3u);
      }
      *Pool2 = v15;
      Pool2[1] = v14;
      *(_QWORD *)(v15 + 8) = Pool2;
      *(_QWORD *)(((v2 + 8) & -(__int64)(v2 != 0)) + 0x58) = Pool2;
    }
    else
    {
      Pool2[1] = (unsigned __int64)Pool2;
      *Pool2 = (unsigned __int64)Pool2;
    }
  }
  return v6;
}
