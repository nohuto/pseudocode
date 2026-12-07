/*
 * XREFs of ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ??0RGNMEMOBJ@@QEAA@K@Z
 *     ??0RGNMEMOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 *     EngCreateClip
 *     GreCombineRgn
 *     GreCreateRectRgn
 *     GreExtCreateRegion
 *     NtGdiCreateRectRgn
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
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
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     _guard_dispatch_icall
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 */

void __fastcall RGNMEMOBJ::vInitialize(RGNMEMOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r12
  struct REGION_CORE *v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbp
  unsigned __int64 *v13; // r14
  Win32kRS *v14; // r15
  unsigned __int64 *v15; // rbx
  unsigned __int64 v16; // rdi
  int v17; // r14d
  void *v18; // r8
  __int64 v19; // r9
  bool v20; // zf
  unsigned __int64 *v21; // r14
  struct SCAN **v22; // rbx
  unsigned __int64 v23; // rbp
  _QWORD *v24; // rax
  __int64 v25; // rcx
  unsigned int *v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rax
  void *v30; // rdx
  _PAGED_LOOKASIDE_LIST *v31; // rcx
  __int64 v32; // rbx
  PVOID v33; // rax
  struct SCAN *pScan_mut; // rax
  unsigned __int64 v35; // rax
  struct SCAN *v36; // rax
  __int64 UserSessionState; // rax
  SIZE_T v38; // rdi
  __int64 v39; // rbx
  int v40; // eax
  __int64 Pool2; // rdi
  unsigned __int64 *v42; // r14
  _QWORD *v43; // rax
  ULONG v44; // edx
  char v45; // r14
  __int64 v46; // [rsp+40h] [rbp-1A8h]
  _QWORD v47[2]; // [rsp+50h] [rbp-198h] BYREF
  __m128i v48[10]; // [rsp+60h] [rbp-188h] BYREF
  __m128i BackTrace[10]; // [rsp+100h] [rbp-E8h] BYREF
  unsigned __int64 v50; // [rsp+1F0h] [rbp+8h] BYREF
  ULONG Tag; // [rsp+1F8h] [rbp+10h] BYREF
  __int64 v52; // [rsp+200h] [rbp+18h] BYREF
  SIZE_T v53; // [rsp+208h] [rbp+20h] BYREF

  v5 = 112LL;
  if ( (unsigned int)a2 >= 0x70 )
  {
    v5 = (unsigned int)a2;
  }
  v7 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) + 4272LL) + 56LL);
  if ( !v7 )
  {
    goto LABEL_11;
  }
  v8 = NSInstrumentation::CTypeIsolation<28672,112>::Allocate(v7);
  v12 = v8;
  if ( !v8 )
  {
    goto LABEL_12;
  }
  v13 = (unsigned __int64 *)unk_1402AEA78;
  v14 = (Win32kRS *)(v8 + 24);
  if ( unk_1402AEA78 )
  {
    v15 = (unsigned __int64 *)(unk_1402AEA78 + 8LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v13 + 1, 2u);
    v16 = *v13;
    v17 = (*(__int64 (__fastcall **)(Win32kRS *, _QWORD))(*v13 + 144))(v14, (unsigned int)v5);
    if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v16 + 216))(v14) )
    {
      LODWORD(v46) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v14, 0LL, 0LL, 0LL, 0LL, v46);
    }
    ExReleasePushLockSharedEx(v15, 2u);
    KeLeaveCriticalRegion();
    v20 = v17 == 0;
    goto LABEL_9;
  }
  *(_QWORD *)(v8 + 40) = 0LL;
  if ( !unk_1402AEA78 )
  {
    *(_QWORD *)(v8 + 32) = (unsigned int)v5;
    if ( (unsigned __int64)(unsigned int)v5 < *(_QWORD *)(v8 + 40) )
    {
      *(_QWORD *)(v8 + 40) = (unsigned int)v5;
      RustOnZeroSizedScanCallback();
    }
  }
  if ( (_DWORD)v5 != 112 )
  {
    UserSessionState = W32GetUserSessionState(v9, v6, v10);
    v38 = (unsigned int)v5;
    Tag = 1852011335;
    v52 = 256LL;
    v39 = UserSessionState + 59520;
    v53 = (unsigned int)v5;
    v40 = *(_DWORD *)(UserSessionState + 59520);
    switch ( v40 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v5, 'ncsG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v39 + 112));
        }
        goto LABEL_41;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v39,
               0x6E637347u)
          && v5 + 16 > (unsigned __int64)(unsigned int)v5 )
        {
          v43 = ExAllocatePool2((POOL_FLAGS)(v52 | 2), v5 + 16, Tag);
          Pool2 = (__int64)v43;
          if ( !v43
            || (_InterlockedIncrement64((volatile signed __int64 *)(v39 + 112)),
                *v43 = 1852011335LL,
                Pool2 = (__int64)(v43 + 2),
                v43 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(volatile signed __int32 **)(v39 + 8),
              0x6E637347uLL);
          }
          goto LABEL_41;
        }
        break;
      case 2:
        v50 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                (NSInstrumentation::CLeakTrackingAllocator *)v39,
                1852011335,
                &v50) )
        {
          v47[0] = &v52;
          v47[1] = &Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                             v39,
                             (__int64)v47,
                             &v53);
LABEL_41:
          *(_QWORD *)v14 = Pool2;
          goto LABEL_28;
        }
        v45 = 0;
        if ( (unsigned int)v5 < 0x1000uLL || (v5 & 0xFFF) != 0 )
        {
          v38 = (unsigned int)v5 + 16LL;
          v45 = 1;
          v53 = v38;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v38, v44);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v39 + 128));
          memset(v48, 0, sizeof(v48));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)v48, 0LL);
          if ( v45 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v39,
                   (unsigned __int64 *)Pool2,
                   v50,
                   v48) )
            {
              Pool2 += 16LL;
              goto LABEL_41;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v39, Pool2, v50, v48) )
          {
            goto LABEL_41;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v39 + 136));
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
        break;
    }
    Pool2 = 0LL;
    goto LABEL_41;
  }
  v25 = *(_QWORD *)(W32GetSessionState(v9, v6, v10, v11) + 88);
  v26 = *(unsigned int **)(v25 + 4136);
  v29 = W32GetUserSessionState(v25, v27, v28);
  v31 = (_PAGED_LOOKASIDE_LIST *)(v26 + 4);
  v32 = v29 + 59520;
  if ( *((_BYTE *)v26 + 5) )
  {
    v42 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v31, v30);
    if ( v42 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v32 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             v32,
             v42,
             *((unsigned __int8 *)v26 + 4),
             BackTrace) )
      {
        goto LABEL_44;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v32 + 136));
      NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v26 + 4), v42, v18);
    }
LABEL_54:
    v33 = 0LL;
    goto LABEL_27;
  }
  if ( (*(_DWORD *)v32 & 0xFFFFFFFD) == 0 )
  {
    v33 = NSInstrumentation::PlatformAllocateFromPagedLookasideList(v31, v30);
    if ( v33 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v32 + 112));
    }
    goto LABEL_27;
  }
  v42 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v31, v30);
  if ( !v42 )
  {
    goto LABEL_54;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v32 + 112));
  NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(*(volatile signed __int32 **)(v32 + 8), *v26);
  *v42 = *v26;
LABEL_44:
  v33 = v42 + 2;
LABEL_27:
  *(_QWORD *)v14 = v33;
LABEL_28:
  if ( unk_1402AEA78 )
  {
    pScan_mut = Win32kRS::RegionCore_get_pScan_mut(v14, v6);
  }
  else
  {
    pScan_mut = *(struct SCAN **)v14;
  }
  v20 = pScan_mut == 0LL;
LABEL_9:
  if ( !v20 )
  {
    goto LABEL_12;
  }
  REGION::vDeleteREGION((REGION *)v12, (__int64)v6, (__int64)v18, v19);
LABEL_11:
  v12 = 0LL;
LABEL_12:
  *(_QWORD *)this = v12;
  if ( v12 )
  {
    v21 = (unsigned __int64 *)unk_1402AEA78;
    v22 = (struct SCAN **)(v12 + 24);
    if ( unk_1402AEA78 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v21 + 1, 2u);
      v23 = *v21;
      (*(void (__fastcall **)(struct SCAN **))(*v21 + 160))(v22);
      if ( !(*(unsigned int (__fastcall **)(struct SCAN **))(v23 + 216))(v22) )
      {
        LODWORD(v46) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v22, 0LL, 0LL, 0LL, 0LL, v46);
      }
      ExReleasePushLockSharedEx(v21 + 1, 2u);
      KeLeaveCriticalRegion();
    }
    else
    {
      v35 = *(_QWORD *)(v12 + 32);
      *(_QWORD *)(v12 + 40) = 16LL;
      if ( v35 < 0x10 )
      {
        *(_QWORD *)(v12 + 40) = v35;
        RustOnZeroSizedScanCallback();
      }
      v20 = unk_1402AEA78 == 0LL;
      *(_OWORD *)(v12 + 52) = 0LL;
      *(_DWORD *)(v12 + 48) = 1;
      if ( v20 )
      {
        v36 = *v22;
      }
      else
      {
        v36 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)(v12 + 24), v6);
      }
      *(_DWORD *)v36 = 0;
      *((_DWORD *)v36 + 1) = 0x80000000;
      *((_QWORD *)v36 + 1) = 0x7FFFFFFFLL;
    }
    *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 72LL) = 0;
    v24 = (_QWORD *)(*(_QWORD *)this + 80LL);
    v24[1] = v24;
    *v24 = v24;
  }
}
