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

__int64 __fastcall AllocFreeTmpBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r14
  SIZE_T v10; // rbx
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  int v14; // eax
  unsigned __int64 *Pool2; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 *v20; // rax
  char v21; // r15
  _QWORD v22[2]; // [rsp+20h] [rbp-99h] BYREF
  __m128i BackTrace[14]; // [rsp+30h] [rbp-89h] BYREF
  ULONG Tag; // [rsp+120h] [rbp+67h] BYREF
  unsigned __int64 v25; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+130h] [rbp+77h] BYREF
  SIZE_T v27; // [rsp+138h] [rbp+7Fh] BYREF

  v4 = a1;
  v5 = 0LL;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( v4 <= 0x1000 )
  {
    v9 = _InterlockedExchange64(*(volatile __int64 **)(v6 + 2200), 0LL);
    if ( v9 )
    {
      return v9;
    }
  }
  v9 = 0LL;
  if ( v4 >= 0xFFFFEFDF )
  {
    return v9;
  }
  v10 = v4 + 32;
  if ( !(_DWORD)v10 )
  {
    return v9;
  }
  UserSessionState = W32GetUserSessionState(v8, v7);
  v26 = 256LL;
  Tag = 1886213191;
  v27 = v10;
  v13 = UserSessionState + 59520;
  v14 = *(_DWORD *)(UserSessionState + 59520);
  switch ( v14 )
  {
    case 0:
      Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v10, 'pmTG');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v13 + 112));
      }
      goto LABEL_8;
    case 1:
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
             (NSInstrumentation::CLeakTrackingAllocator *)v13,
             0x706D5447u)
        && v10 + 16 >= v10 )
      {
        v20 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v26 | 2), v10 + 16, Tag);
        Pool2 = v20;
        if ( !v20
          || (_InterlockedIncrement64((volatile signed __int64 *)(v13 + 112)),
              *v20 = 1886213191LL,
              Pool2 = v20 + 2,
              v20 == (unsigned __int64 *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(volatile signed __int32 **)(v13 + 8),
            0x706D5447uLL);
        }
        goto LABEL_8;
      }
      break;
    case 2:
      v25 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              (NSInstrumentation::CLeakTrackingAllocator *)v13,
              1886213191,
              &v25) )
      {
        v22[0] = &v26;
        v22[1] = &Tag;
        Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                                      v13,
                                      (__int64)v22,
                                      &v27);
        goto LABEL_8;
      }
      v21 = 0;
      if ( v10 < 0x1000 || (v10 & 0xFFF) != 0 )
      {
        v10 += 16LL;
        v21 = 1;
        v27 = v10;
      }
      Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v10, 'pmTG');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v13 + 128));
        memset(BackTrace, 0, 0xA0uLL);
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v21 && (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v13,
                 Pool2,
                 v25,
                 BackTrace) )
          {
            Pool2 += 2;
            goto LABEL_8;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    v13,
                    (__int64)Pool2,
                    v25,
                    BackTrace) )
        {
          goto LABEL_8;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v13 + 136));
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
      }
      break;
  }
  Pool2 = 0LL;
LABEL_8:
  if ( Pool2 )
  {
    v9 = (__int64)(Pool2 + 4);
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v12);
    if ( CurrentThreadWin32Thread )
    {
      v5 = *CurrentThreadWin32Thread;
    }
    Pool2[2] = v9;
    Pool2[3] = (unsigned __int64)FreeThreadBufferWithTag;
    if ( ((v5 + 8) & -(__int64)(v5 != 0)) != 0 )
    {
      v17 = ((v5 + 8) & -(__int64)(v5 != 0)) + 88;
      v18 = *(_QWORD *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0x58);
      if ( *(_QWORD *)(v18 + 8) != v17 )
      {
        __fastfail(3u);
      }
      *Pool2 = v18;
      Pool2[1] = v17;
      *(_QWORD *)(v18 + 8) = Pool2;
      *(_QWORD *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0x58) = Pool2;
    }
    else
    {
      Pool2[1] = (unsigned __int64)Pool2;
      *Pool2 = (unsigned __int64)Pool2;
    }
  }
  return v9;
}
