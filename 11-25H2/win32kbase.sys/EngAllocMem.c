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
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  int v13; // eax
  __int64 Pool2; // rdi
  int v15; // r15d
  _QWORD *v16; // rbx
  _ERESOURCE *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rbx
  __int64 *v21; // rax
  _QWORD *v23; // rax
  PVOID UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64; // rax
  char v25; // r12
  __int64 v26; // [rsp+20h] [rbp-89h] BYREF
  SIZE_T v27; // [rsp+28h] [rbp-81h] BYREF
  _QWORD v28[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[10]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+118h] [rbp+6Fh] BYREF
  unsigned __int64 v31; // [rsp+128h] [rbp+7Fh] BYREF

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
    v26 = 256LL;
    v27 = (unsigned int)v5;
    v12 = UserSessionState + 59520;
    v13 = *(_DWORD *)(UserSessionState + 59520);
    switch ( v13 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v5, v3);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v12 + 112));
        }
        goto LABEL_7;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v12,
               v3)
          && v5 + 16 > (unsigned __int64)(unsigned int)v5 )
        {
          v23 = ExAllocatePool2((POOL_FLAGS)(v26 | 2), v5 + 16, Tag);
          Pool2 = (__int64)v23;
          v8 = v3;
          if ( !v23
            || (_InterlockedIncrement64((volatile signed __int64 *)(v12 + 112)),
                *v23 = v3,
                Pool2 = (__int64)(v23 + 2),
                v23 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(*(volatile signed __int32 **)(v12 + 8), v3);
          }
          goto LABEL_7;
        }
        break;
      case 2:
        v31 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                (NSInstrumentation::CLeakTrackingAllocator *)v12,
                v3,
                &v31) )
        {
          v28[0] = &v26;
          v28[1] = &Tag;
          UntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                                                                                             v12,
                                                                                             (__int64)v28,
                                                                                             &v27);
          goto LABEL_24;
        }
        v25 = 0;
        if ( (unsigned int)v5 < 0x1000uLL || (v5 & 0xFFF) != 0 )
        {
          v6 = (unsigned int)v5 + 16LL;
          v25 = 1;
          v27 = v6;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v6, v3);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v12 + 128));
          memset(BackTrace, 0, sizeof(BackTrace));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( v25 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v12,
                   (unsigned __int64 *)Pool2,
                   v31,
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_7;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      v12,
                      Pool2,
                      v31,
                      BackTrace) )
          {
            goto LABEL_7;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v12 + 136));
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
  v15 = v4 & 1;
  if ( Pool2 )
  {
    if ( v15 )
    {
      memset((void *)Pool2, 0, (unsigned int)v5);
    }
    v16 = *(_QWORD **)(W32GetSessionState(v9, v8, v10, v11) + 88);
    *(_DWORD *)(Pool2 + 16) = 0;
    v17 = (_ERESOURCE *)(*v16 + 1720LL);
    GreAcquireSemaphoreInternal(v17);
    GrepAcquireLockValidate<32>();
    v20 = v16 + 380;
    v21 = (__int64 *)v20[1];
    if ( (_QWORD *)*v21 != v20 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Pool2 = v20;
    *(_QWORD *)(Pool2 + 8) = v21;
    *v21 = Pool2;
    v20[1] = Pool2;
    if ( v17 )
    {
      GreReleaseSemaphoreCommon<32,void (*)(HSEMAPHORE__ *)>(v18, v17, v19);
    }
    Pool2 += 32LL;
  }
  return (PVOID)Pool2;
}
