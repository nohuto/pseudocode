/*
 * XREFs of ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 * Callers:
 *     ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     GreCreateRectRgnIndirect
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?Allocate@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     _guard_dispatch_icall
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 */

struct REGION *__fastcall RGNMEMOBJ::AllocateRegion(SIZE_T NumberOfBytes)
{
  SIZE_T v1; // r15
  __int64 *v2; // rcx
  __int64 v3; // rax
  struct REGION_CORE *v4; // rdx
  __int64 v5; // rcx
  REGION *v6; // rdi
  _QWORD *v7; // rsi
  Win32kRS *v8; // r14
  unsigned __int64 *v9; // rbx
  __int64 v10; // rsi
  int v11; // r15d
  __int64 v12; // rcx
  unsigned int *v13; // rsi
  __int64 v14; // rdx
  __int64 UserSessionState; // rax
  void *v16; // rdx
  _PAGED_LOOKASIDE_LIST *v17; // rcx
  __int64 v18; // rbx
  PVOID v19; // rax
  struct SCAN *pScan_mut; // rax
  __int64 v22; // rax
  SIZE_T v23; // rsi
  __int64 v24; // rbx
  int v25; // eax
  __int64 Pool2; // rsi
  unsigned __int64 *v27; // r15
  _QWORD *v28; // rax
  void *v29; // r8
  ULONG v30; // edx
  char v31; // r15
  __int64 v32; // [rsp+40h] [rbp-1A8h]
  SIZE_T v33[2]; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v34[2]; // [rsp+60h] [rbp-188h] BYREF
  __m128i v35[10]; // [rsp+70h] [rbp-178h] BYREF
  __m128i BackTrace[10]; // [rsp+110h] [rbp-D8h] BYREF
  ULONG Tag; // [rsp+1F8h] [rbp+10h] BYREF
  unsigned __int64 v38; // [rsp+200h] [rbp+18h] BYREF
  __int64 v39; // [rsp+208h] [rbp+20h] BYREF

  v1 = (unsigned int)NumberOfBytes;
  v2 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(NumberOfBytes) + 88) + 4272LL) + 56LL);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = NSInstrumentation::CTypeIsolation<28672,112>::Allocate(v2);
  v6 = (REGION *)v3;
  if ( !v3 )
  {
    return v6;
  }
  v7 = qword_1402ADA58;
  v8 = (Win32kRS *)(v3 + 24);
  if ( qword_1402ADA58 )
  {
    v9 = qword_1402ADA58 + 1;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v7 + 1, 2u);
    v10 = *v7;
    v11 = (*(__int64 (__fastcall **)(Win32kRS *, _QWORD))(v10 + 144))(v8, (unsigned int)v1);
    if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v10 + 216))(v8) )
    {
      LODWORD(v32) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v8, 0LL, 0LL, 0LL, 0LL, v32);
    }
    ExReleasePushLockSharedEx(v9, 2u);
    KeLeaveCriticalRegion();
    if ( !v11 )
    {
      REGION::vDeleteREGION(v6);
      return 0LL;
    }
    return v6;
  }
  *(_QWORD *)(v3 + 40) = 0LL;
  *(_QWORD *)(v3 + 32) = v1;
  if ( v1 < *(_QWORD *)(v3 + 40) )
  {
    *(_QWORD *)(v3 + 40) = v1;
    RustOnZeroSizedScanCallback();
    v7 = qword_1402ADA58;
  }
  if ( (_DWORD)v1 == 112 )
  {
    v12 = *(_QWORD *)(W32GetSessionState(v5) + 88);
    v13 = *(unsigned int **)(v12 + 4136);
    UserSessionState = W32GetUserSessionState(v12, v14);
    v17 = (_PAGED_LOOKASIDE_LIST *)(v13 + 4);
    v18 = UserSessionState + 59520;
    if ( *((_BYTE *)v13 + 5) )
    {
      v27 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v17, v16);
      if ( v27 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v18 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               v18,
               v27,
               *((unsigned __int8 *)v13 + 4),
               BackTrace) )
        {
          goto LABEL_31;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v18 + 136));
        NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v13 + 4), v27, v29);
      }
    }
    else
    {
      if ( (*(_DWORD *)v18 & 0xFFFFFFFD) == 0 )
      {
        v19 = NSInstrumentation::PlatformAllocateFromPagedLookasideList(v17, v16);
        if ( v19 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v18 + 112));
        }
        goto LABEL_15;
      }
      v27 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v17, v16);
      if ( v27 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v18 + 112));
        NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
          *(NSInstrumentation::CPointerHashTable **)(v18 + 8),
          *v13);
        *v27 = *v13;
LABEL_31:
        v19 = v27 + 2;
LABEL_15:
        *(_QWORD *)v8 = v19;
LABEL_16:
        v7 = qword_1402ADA58;
        goto LABEL_17;
      }
    }
    v19 = 0LL;
    goto LABEL_15;
  }
  if ( (unsigned int)v1 > 0x70 )
  {
    v22 = W32GetUserSessionState(v5, v4);
    Tag = 1852011335;
    v23 = v1;
    v39 = 256LL;
    v33[0] = v1;
    v24 = v22 + 59520;
    v25 = *(_DWORD *)(v22 + 59520);
    switch ( v25 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v1, 'ncsG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v24 + 112));
        }
        goto LABEL_28;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v24,
               0x6E637347u)
          && v1 + 16 > v1 )
        {
          v28 = ExAllocatePool2((POOL_FLAGS)(v39 | 2), v1 + 16, Tag);
          Pool2 = (__int64)v28;
          if ( !v28
            || (_InterlockedIncrement64((volatile signed __int64 *)(v24 + 112)),
                *v28 = 1852011335LL,
                Pool2 = (__int64)(v28 + 2),
                v28 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(NSInstrumentation::CPointerHashTable **)(v24 + 8),
              0x6E637347uLL);
          }
          goto LABEL_28;
        }
        break;
      case 2:
        v38 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                (NSInstrumentation::CLeakTrackingAllocator *)v24,
                1852011335,
                &v38) )
        {
          v34[0] = &v39;
          v34[1] = &Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                             v24,
                             (__int64)v34,
                             v33);
LABEL_28:
          *(_QWORD *)v8 = Pool2;
          goto LABEL_16;
        }
        v31 = 0;
        if ( v23 < 0x1000 || (v23 & 0xFFF) != 0 )
        {
          v23 += 16LL;
          v31 = 1;
          v33[0] = v23;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v23, v30);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v24 + 128));
          memset(v35, 0, sizeof(v35));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)v35, 0LL);
          if ( v31 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v24,
                   (unsigned __int64 *)Pool2,
                   v38,
                   v35) )
            {
              Pool2 += 16LL;
              goto LABEL_28;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v24, Pool2, v38, v35) )
          {
            goto LABEL_28;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v24 + 136));
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
        break;
    }
    Pool2 = 0LL;
    goto LABEL_28;
  }
LABEL_17:
  if ( v7 )
  {
    pScan_mut = Win32kRS::RegionCore_get_pScan_mut(v8, v4);
  }
  else
  {
    pScan_mut = *(struct SCAN **)v8;
  }
  if ( !pScan_mut )
  {
    REGION::vDeleteREGION(v6);
    return 0LL;
  }
  return v6;
}
