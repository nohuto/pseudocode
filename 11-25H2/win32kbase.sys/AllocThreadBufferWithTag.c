/*
 * XREFs of AllocThreadBufferWithTag
 * Callers:
 *     ?CaptureDEVMODEW@@YAPEAU_devicemodeW@@REAU1@@Z
 *     ?CaptureDriverInfo2W@@YAPEAU_DRIVER_INFO_2W@@PEAU1@@Z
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

unsigned __int64 *__fastcall AllocThreadBufferWithTag(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // r14
  unsigned __int64 *v5; // r12
  unsigned int v6; // ecx
  SIZE_T v7; // rbx
  __int64 UserSessionState; // rax
  __int64 v9; // rsi
  int v10; // eax
  unsigned __int64 *Pool2; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 *v16; // rax
  char v17; // r15
  __int64 v18; // [rsp+20h] [rbp-89h] BYREF
  SIZE_T v19; // [rsp+28h] [rbp-81h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[10]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int64 v23; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = 0LL;
  v4 = (unsigned int)a2;
  v5 = 0LL;
  if ( (unsigned int)a1 < 0xFFFFEFDF )
  {
    if ( (a3 & 0x20) != 0 )
    {
      v6 = a1 + 32;
      if ( v6 > 0x400 && v6 + 4096 >= v6 )
      {
        v6 = (v6 + 4095) & 0xFFFFF000;
      }
      a1 = v6 - 32;
    }
    v7 = (unsigned int)(a1 + 32);
    if ( (_DWORD)a1 != -32 )
    {
      UserSessionState = W32GetUserSessionState(a1, a2);
      Tag = v4;
      v18 = 256LL;
      v19 = v7;
      v9 = UserSessionState + 59520;
      v10 = *(_DWORD *)(UserSessionState + 59520);
      switch ( v10 )
      {
        case 0:
          Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v7, v4);
          if ( Pool2 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v9 + 112));
          }
          goto LABEL_11;
        case 1:
          if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                 (NSInstrumentation::CLeakTrackingAllocator *)v9,
                 v4)
            && v7 + 16 >= v7 )
          {
            v16 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v18 | 2), v7 + 16, Tag);
            Pool2 = v16;
            if ( !v16
              || (_InterlockedIncrement64((volatile signed __int64 *)(v9 + 112)),
                  *v16 = v4,
                  Pool2 = v16 + 2,
                  v16 == (unsigned __int64 *)-16LL) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *(volatile signed __int32 **)(v9 + 8),
                v4);
            }
            goto LABEL_11;
          }
          break;
        case 2:
          v23 = 0LL;
          if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                  (NSInstrumentation::CLeakTrackingAllocator *)v9,
                  v4,
                  &v23) )
          {
            v20[0] = &v18;
            v20[1] = &Tag;
            Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                                          v9,
                                          (__int64)v20,
                                          &v19);
            goto LABEL_11;
          }
          v17 = 0;
          if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
          {
            v7 += 16LL;
            v17 = 1;
            v19 = v7;
          }
          Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v7, v4);
          if ( Pool2 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v9 + 128));
            memset(BackTrace, 0, sizeof(BackTrace));
            RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
            if ( v17 && (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 < 0x1000 )
            {
              if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                     v9,
                     Pool2,
                     v23,
                     BackTrace) )
              {
                Pool2 += 2;
                goto LABEL_11;
              }
            }
            else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                        v9,
                        (__int64)Pool2,
                        v23,
                        BackTrace) )
            {
              goto LABEL_11;
            }
            _InterlockedIncrement64((volatile signed __int64 *)(v9 + 136));
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
          }
          break;
      }
      Pool2 = 0LL;
LABEL_11:
      if ( Pool2 )
      {
        v5 = Pool2 + 4;
        CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
        if ( CurrentThreadWin32Thread )
        {
          v3 = *CurrentThreadWin32Thread;
        }
        Pool2[2] = (unsigned __int64)v5;
        Pool2[3] = (unsigned __int64)FreeThreadBufferWithTag;
        if ( ((v3 + 8) & -(__int64)(v3 != 0)) != 0 )
        {
          v13 = ((v3 + 8) & -(__int64)(v3 != 0)) + 88;
          v14 = *(_QWORD *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x58);
          if ( *(_QWORD *)(v14 + 8) != v13 )
          {
            __fastfail(3u);
          }
          *Pool2 = v14;
          Pool2[1] = v13;
          *(_QWORD *)(v14 + 8) = Pool2;
          *(_QWORD *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x58) = Pool2;
        }
        else
        {
          Pool2[1] = (unsigned __int64)Pool2;
          *Pool2 = (unsigned __int64)Pool2;
        }
      }
    }
  }
  return v5;
}
