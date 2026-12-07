/*
 * XREFs of EngAllocMem
 * Callers:
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?StubDispEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     EngCreateClip
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$GrepAcquireLockValidate@$0CA@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0CA@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 */

// local variable allocation has failed, the output may be wrong!
PVOID __stdcall EngAllocMem(ULONG fl, ULONG cjMemSize, ULONG ulTag)
{
  unsigned __int64 v3; // rsi
  char v4; // r15
  __int64 v5; // r14
  SIZE_T v6; // rdi
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v10; // eax
  __int64 Pool2; // rdi
  int v12; // r15d
  _QWORD *v13; // rbx
  _ERESOURCE *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rbx
  __int64 *v18; // rax
  _QWORD *v20; // rax
  PVOID UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64; // rax
  char v22; // r12
  __int64 v23; // [rsp+20h] [rbp-89h] BYREF
  SIZE_T v24; // [rsp+28h] [rbp-81h] BYREF
  _QWORD v25[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[10]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+118h] [rbp+6Fh] BYREF
  unsigned __int64 v28; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = ulTag;
  v4 = fl;
  if ( cjMemSize - 1 > 0xFFFFFFDE )
  {
    return 0LL;
  }
  v5 = cjMemSize + 32;
  if ( (unsigned int)v5 >= 0x2710000 )
  {
    return 0LL;
  }
  v6 = (unsigned int)v5;
  if ( (fl & 2) == 0 )
  {
    UserSessionState = W32GetUserSessionState(*(_QWORD *)&fl, *(_QWORD *)&cjMemSize);
    Tag = v3;
    v23 = 256LL;
    v24 = (unsigned int)v5;
    v9 = UserSessionState + 59520;
    v10 = *(_DWORD *)(UserSessionState + 59520);
    switch ( v10 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v5, v3);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v9 + 112));
        }
        goto LABEL_7;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v9,
               v3)
          && v5 + 16 > (unsigned __int64)(unsigned int)v5 )
        {
          v20 = ExAllocatePool2((POOL_FLAGS)(v23 | 2), v5 + 16, Tag);
          Pool2 = (__int64)v20;
          if ( !v20
            || (_InterlockedIncrement64((volatile signed __int64 *)(v9 + 112)),
                *v20 = v3,
                Pool2 = (__int64)(v20 + 2),
                v20 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(NSInstrumentation::CPointerHashTable **)(v9 + 8),
              v3);
          }
          goto LABEL_7;
        }
        break;
      case 2:
        v28 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                (NSInstrumentation::CLeakTrackingAllocator *)v9,
                v3,
                &v28) )
        {
          v25[0] = &v23;
          v25[1] = &Tag;
          UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                                                                                             v9,
                                                                                             (__int64)v25,
                                                                                             &v24);
          goto LABEL_24;
        }
        v22 = 0;
        if ( (unsigned int)v5 < 0x1000uLL || (v5 & 0xFFF) != 0 )
        {
          v6 = (unsigned int)v5 + 16LL;
          v22 = 1;
          v24 = v6;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v6, v3);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v9 + 128));
          memset(BackTrace, 0, sizeof(BackTrace));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( v22 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v9,
                   (unsigned __int64 *)Pool2,
                   v28,
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_7;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      v9,
                      Pool2,
                      v28,
                      BackTrace) )
          {
            goto LABEL_7;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v9 + 136));
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
        break;
    }
    Pool2 = 0LL;
    goto LABEL_7;
  }
  UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = Win32AllocPoolImpl(
                                                                                     64LL,
                                                                                     (unsigned int)v5,
                                                                                     ulTag);
LABEL_24:
  Pool2 = (__int64)UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64;
LABEL_7:
  v12 = v4 & 1;
  if ( Pool2 )
  {
    if ( v12 )
    {
      memset((void *)Pool2, 0, (unsigned int)v5);
    }
    v13 = *(_QWORD **)(W32GetSessionState(v8) + 88);
    *(_DWORD *)(Pool2 + 16) = 0;
    v14 = (_ERESOURCE *)(*v13 + 1720LL);
    GreAcquireSemaphoreInternal(v14);
    GrepAcquireLockValidate<32>();
    v17 = v13 + 380;
    v18 = (__int64 *)v17[1];
    if ( (_QWORD *)*v18 != v17 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Pool2 = v17;
    *(_QWORD *)(Pool2 + 8) = v18;
    *v18 = Pool2;
    v17[1] = Pool2;
    if ( v14 )
    {
      GreReleaseSemaphoreCommon<32,void (*)(HSEMAPHORE__ *)>(v15, v14, v16);
    }
    Pool2 += 32LL;
  }
  return (PVOID)Pool2;
}
