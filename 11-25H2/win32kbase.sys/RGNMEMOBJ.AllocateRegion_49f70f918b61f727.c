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

struct REGION *__fastcall RGNMEMOBJ::AllocateRegion(SIZE_T NumberOfBytes, __int64 a2, __int64 a3, __int64 a4)
{
  SIZE_T v4; // r15
  __int64 *v5; // rcx
  __int64 v6; // rax
  struct REGION_CORE *v7; // rdx
  __int64 v8; // rcx
  void *v9; // r8
  __int64 v10; // r9
  REGION *v11; // rdi
  _QWORD *v12; // rsi
  Win32kRS *v13; // r14
  unsigned __int64 *v14; // rbx
  __int64 v15; // rsi
  int v16; // r15d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned int *v21; // rsi
  __int64 v22; // rdx
  __int64 UserSessionState; // rax
  void *v24; // rdx
  _PAGED_LOOKASIDE_LIST *v25; // rcx
  __int64 v26; // rbx
  PVOID v27; // rax
  struct SCAN *pScan_mut; // rax
  __int64 v30; // rax
  SIZE_T v31; // rsi
  __int64 v32; // rbx
  int v33; // eax
  __int64 Pool2; // rsi
  unsigned __int64 *v35; // r15
  _QWORD *v36; // rax
  ULONG v37; // edx
  char v38; // r15
  __int64 v39; // [rsp+40h] [rbp-1A8h]
  SIZE_T v40[2]; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v41[2]; // [rsp+60h] [rbp-188h] BYREF
  __m128i v42[10]; // [rsp+70h] [rbp-178h] BYREF
  __m128i BackTrace[10]; // [rsp+110h] [rbp-D8h] BYREF
  ULONG Tag; // [rsp+1F8h] [rbp+10h] BYREF
  unsigned __int64 v45; // [rsp+200h] [rbp+18h] BYREF
  __int64 v46; // [rsp+208h] [rbp+20h] BYREF

  v4 = (unsigned int)NumberOfBytes;
  v5 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(NumberOfBytes, a2, a3, a4) + 88) + 4272LL) + 56LL);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = NSInstrumentation::CTypeIsolation<28672,112>::Allocate(v5);
  v11 = (REGION *)v6;
  if ( !v6 )
  {
    return v11;
  }
  v12 = qword_1402AEA78;
  v13 = (Win32kRS *)(v6 + 24);
  if ( qword_1402AEA78 )
  {
    v14 = qword_1402AEA78 + 1;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v12 + 1, 2u);
    v15 = *v12;
    v16 = (*(__int64 (__fastcall **)(Win32kRS *, _QWORD))(v15 + 144))(v13, (unsigned int)v4);
    if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v15 + 216))(v13) )
    {
      LODWORD(v39) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v13, 0LL, 0LL, 0LL, 0LL, v39);
    }
    ExReleasePushLockSharedEx(v14, 2u);
    KeLeaveCriticalRegion();
    if ( !v16 )
    {
      REGION::vDeleteREGION(v11, v17, v18, v19);
      return 0LL;
    }
    return v11;
  }
  *(_QWORD *)(v6 + 40) = 0LL;
  *(_QWORD *)(v6 + 32) = v4;
  if ( v4 < *(_QWORD *)(v6 + 40) )
  {
    *(_QWORD *)(v6 + 40) = v4;
    RustOnZeroSizedScanCallback();
    v12 = qword_1402AEA78;
  }
  if ( (_DWORD)v4 == 112 )
  {
    v20 = *(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 88);
    v21 = *(unsigned int **)(v20 + 4136);
    UserSessionState = W32GetUserSessionState(v20, v22);
    v25 = (_PAGED_LOOKASIDE_LIST *)(v21 + 4);
    v26 = UserSessionState + 59520;
    if ( *((_BYTE *)v21 + 5) )
    {
      v35 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v25, v24);
      if ( v35 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v26 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               v26,
               v35,
               *((unsigned __int8 *)v21 + 4),
               BackTrace) )
        {
          goto LABEL_31;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v26 + 136));
        NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v21 + 4), v35, v9);
      }
    }
    else
    {
      if ( (*(_DWORD *)v26 & 0xFFFFFFFD) == 0 )
      {
        v27 = NSInstrumentation::PlatformAllocateFromPagedLookasideList(v25, v24);
        if ( v27 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v26 + 112));
        }
        goto LABEL_15;
      }
      v35 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v25, v24);
      if ( v35 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v26 + 112));
        NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(*(volatile signed __int32 **)(v26 + 8), *v21);
        *v35 = *v21;
LABEL_31:
        v27 = v35 + 2;
LABEL_15:
        *(_QWORD *)v13 = v27;
LABEL_16:
        v12 = qword_1402AEA78;
        goto LABEL_17;
      }
    }
    v27 = 0LL;
    goto LABEL_15;
  }
  if ( (unsigned int)v4 > 0x70 )
  {
    v30 = W32GetUserSessionState(v8, v7);
    Tag = 1852011335;
    v31 = v4;
    v46 = 256LL;
    v40[0] = v4;
    v32 = v30 + 59520;
    v33 = *(_DWORD *)(v30 + 59520);
    switch ( v33 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4, 'ncsG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v32 + 112));
        }
        goto LABEL_28;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v32,
               0x6E637347u)
          && v4 + 16 > v4 )
        {
          v36 = ExAllocatePool2((POOL_FLAGS)(v46 | 2), v4 + 16, Tag);
          Pool2 = (__int64)v36;
          if ( !v36
            || (_InterlockedIncrement64((volatile signed __int64 *)(v32 + 112)),
                *v36 = 1852011335LL,
                Pool2 = (__int64)(v36 + 2),
                v36 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(volatile signed __int32 **)(v32 + 8),
              0x6E637347uLL);
          }
          goto LABEL_28;
        }
        break;
      case 2:
        v45 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                (NSInstrumentation::CLeakTrackingAllocator *)v32,
                1852011335,
                &v45) )
        {
          v41[0] = &v46;
          v41[1] = &Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                             v32,
                             (__int64)v41,
                             v40);
LABEL_28:
          *(_QWORD *)v13 = Pool2;
          goto LABEL_16;
        }
        v38 = 0;
        if ( v31 < 0x1000 || (v31 & 0xFFF) != 0 )
        {
          v31 += 16LL;
          v38 = 1;
          v40[0] = v31;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v31, v37);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v32 + 128));
          memset(v42, 0, sizeof(v42));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)v42, 0LL);
          if ( v38 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v32,
                   (unsigned __int64 *)Pool2,
                   v45,
                   v42) )
            {
              Pool2 += 16LL;
              goto LABEL_28;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v32, Pool2, v45, v42) )
          {
            goto LABEL_28;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v32 + 136));
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
        break;
    }
    Pool2 = 0LL;
    goto LABEL_28;
  }
LABEL_17:
  if ( v12 )
  {
    pScan_mut = Win32kRS::RegionCore_get_pScan_mut(v13, v7);
  }
  else
  {
    pScan_mut = *(struct SCAN **)v13;
  }
  if ( !pScan_mut )
  {
    REGION::vDeleteREGION(v11, (__int64)v7, (__int64)v9, v10);
    return 0LL;
  }
  return v11;
}
