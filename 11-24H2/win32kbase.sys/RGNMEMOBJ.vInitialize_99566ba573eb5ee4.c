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

void __fastcall RGNMEMOBJ::vInitialize(RGNMEMOBJ *this, unsigned int a2)
{
  __int64 v3; // r12
  struct REGION_CORE *v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbp
  unsigned __int64 *v10; // r14
  Win32kRS *v11; // r15
  unsigned __int64 *v12; // rbx
  unsigned __int64 v13; // rdi
  int v14; // r14d
  bool v15; // zf
  unsigned __int64 *v16; // r14
  struct SCAN **v17; // rbx
  unsigned __int64 v18; // rbp
  _QWORD *v19; // rax
  __int64 v20; // rcx
  unsigned int *v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  void *v25; // rdx
  _PAGED_LOOKASIDE_LIST *v26; // rcx
  __int64 v27; // rbx
  PVOID v28; // rax
  struct SCAN *pScan_mut; // rax
  unsigned __int64 v30; // rax
  struct SCAN *v31; // rax
  __int64 UserSessionState; // rax
  SIZE_T v33; // rdi
  __int64 v34; // rbx
  int v35; // eax
  __int64 Pool2; // rdi
  unsigned __int64 *v37; // r14
  _QWORD *v38; // rax
  void *v39; // r8
  ULONG v40; // edx
  char v41; // r14
  __int64 v42; // [rsp+40h] [rbp-1A8h]
  _QWORD v43[2]; // [rsp+50h] [rbp-198h] BYREF
  __m128i v44[10]; // [rsp+60h] [rbp-188h] BYREF
  __m128i BackTrace[10]; // [rsp+100h] [rbp-E8h] BYREF
  unsigned __int64 v46; // [rsp+1F0h] [rbp+8h] BYREF
  ULONG Tag; // [rsp+1F8h] [rbp+10h] BYREF
  __int64 v48; // [rsp+200h] [rbp+18h] BYREF
  SIZE_T v49; // [rsp+208h] [rbp+20h] BYREF

  v3 = 112LL;
  if ( a2 >= 0x70 )
  {
    v3 = a2;
  }
  v5 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(this) + 88) + 4272LL) + 56LL);
  if ( !v5 )
  {
    goto LABEL_11;
  }
  v6 = NSInstrumentation::CTypeIsolation<28672,112>::Allocate(v5);
  v9 = v6;
  if ( !v6 )
  {
    goto LABEL_12;
  }
  v10 = (unsigned __int64 *)unk_1402ADA58;
  v11 = (Win32kRS *)(v6 + 24);
  if ( unk_1402ADA58 )
  {
    v12 = (unsigned __int64 *)(unk_1402ADA58 + 8LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v10 + 1, 2u);
    v13 = *v10;
    v14 = (*(__int64 (__fastcall **)(Win32kRS *, _QWORD))(*v10 + 144))(v11, (unsigned int)v3);
    if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v13 + 216))(v11) )
    {
      LODWORD(v42) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v11, 0LL, 0LL, 0LL, 0LL, v42);
    }
    ExReleasePushLockSharedEx(v12, 2u);
    KeLeaveCriticalRegion();
    v15 = v14 == 0;
    goto LABEL_9;
  }
  *(_QWORD *)(v6 + 40) = 0LL;
  if ( !unk_1402ADA58 )
  {
    *(_QWORD *)(v6 + 32) = (unsigned int)v3;
    if ( (unsigned __int64)(unsigned int)v3 < *(_QWORD *)(v6 + 40) )
    {
      *(_QWORD *)(v6 + 40) = (unsigned int)v3;
      RustOnZeroSizedScanCallback();
    }
  }
  if ( (_DWORD)v3 != 112 )
  {
    UserSessionState = W32GetUserSessionState(v7, v4, v8);
    v33 = (unsigned int)v3;
    Tag = 1852011335;
    v48 = 256LL;
    v34 = UserSessionState + 59520;
    v49 = (unsigned int)v3;
    v35 = *(_DWORD *)(UserSessionState + 59520);
    switch ( v35 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v3, 'ncsG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v34 + 112));
        }
        goto LABEL_41;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v34,
               0x6E637347u)
          && v3 + 16 > (unsigned __int64)(unsigned int)v3 )
        {
          v38 = ExAllocatePool2((POOL_FLAGS)(v48 | 2), v3 + 16, Tag);
          Pool2 = (__int64)v38;
          if ( !v38
            || (_InterlockedIncrement64((volatile signed __int64 *)(v34 + 112)),
                *v38 = 1852011335LL,
                Pool2 = (__int64)(v38 + 2),
                v38 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *(NSInstrumentation::CPointerHashTable **)(v34 + 8),
              0x6E637347uLL);
          }
          goto LABEL_41;
        }
        break;
      case 2:
        v46 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                (NSInstrumentation::CLeakTrackingAllocator *)v34,
                1852011335,
                &v46) )
        {
          v43[0] = &v48;
          v43[1] = &Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                             v34,
                             (__int64)v43,
                             &v49);
LABEL_41:
          *(_QWORD *)v11 = Pool2;
          goto LABEL_28;
        }
        v41 = 0;
        if ( (unsigned int)v3 < 0x1000uLL || (v3 & 0xFFF) != 0 )
        {
          v33 = (unsigned int)v3 + 16LL;
          v41 = 1;
          v49 = v33;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v33, v40);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v34 + 128));
          memset(v44, 0, sizeof(v44));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)v44, 0LL);
          if ( v41 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v34,
                   (unsigned __int64 *)Pool2,
                   v46,
                   v44) )
            {
              Pool2 += 16LL;
              goto LABEL_41;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v34, Pool2, v46, v44) )
          {
            goto LABEL_41;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v34 + 136));
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
        break;
    }
    Pool2 = 0LL;
    goto LABEL_41;
  }
  v20 = *(_QWORD *)(W32GetSessionState(v7) + 88);
  v21 = *(unsigned int **)(v20 + 4136);
  v24 = W32GetUserSessionState(v20, v22, v23);
  v26 = (_PAGED_LOOKASIDE_LIST *)(v21 + 4);
  v27 = v24 + 59520;
  if ( *((_BYTE *)v21 + 5) )
  {
    v37 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v26, v25);
    if ( v37 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v27 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             v27,
             v37,
             *((unsigned __int8 *)v21 + 4),
             BackTrace) )
      {
        goto LABEL_44;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v27 + 136));
      NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v21 + 4), v37, v39);
    }
LABEL_54:
    v28 = 0LL;
    goto LABEL_27;
  }
  if ( (*(_DWORD *)v27 & 0xFFFFFFFD) == 0 )
  {
    v28 = NSInstrumentation::PlatformAllocateFromPagedLookasideList(v26, v25);
    if ( v28 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v27 + 112));
    }
    goto LABEL_27;
  }
  v37 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v26, v25);
  if ( !v37 )
  {
    goto LABEL_54;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v27 + 112));
  NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
    *(NSInstrumentation::CPointerHashTable **)(v27 + 8),
    *v21);
  *v37 = *v21;
LABEL_44:
  v28 = v37 + 2;
LABEL_27:
  *(_QWORD *)v11 = v28;
LABEL_28:
  if ( unk_1402ADA58 )
  {
    pScan_mut = Win32kRS::RegionCore_get_pScan_mut(v11, v4);
  }
  else
  {
    pScan_mut = *(struct SCAN **)v11;
  }
  v15 = pScan_mut == 0LL;
LABEL_9:
  if ( !v15 )
  {
    goto LABEL_12;
  }
  REGION::vDeleteREGION((REGION *)v9);
LABEL_11:
  v9 = 0LL;
LABEL_12:
  *(_QWORD *)this = v9;
  if ( v9 )
  {
    v16 = (unsigned __int64 *)unk_1402ADA58;
    v17 = (struct SCAN **)(v9 + 24);
    if ( unk_1402ADA58 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v16 + 1, 2u);
      v18 = *v16;
      (*(void (__fastcall **)(struct SCAN **))(*v16 + 160))(v17);
      if ( !(*(unsigned int (__fastcall **)(struct SCAN **))(v18 + 216))(v17) )
      {
        LODWORD(v42) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v17, 0LL, 0LL, 0LL, 0LL, v42);
      }
      ExReleasePushLockSharedEx(v16 + 1, 2u);
      KeLeaveCriticalRegion();
    }
    else
    {
      v30 = *(_QWORD *)(v9 + 32);
      *(_QWORD *)(v9 + 40) = 16LL;
      if ( v30 < 0x10 )
      {
        *(_QWORD *)(v9 + 40) = v30;
        RustOnZeroSizedScanCallback();
      }
      v15 = unk_1402ADA58 == 0LL;
      *(_OWORD *)(v9 + 52) = 0LL;
      *(_DWORD *)(v9 + 48) = 1;
      if ( v15 )
      {
        v31 = *v17;
      }
      else
      {
        v31 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)(v9 + 24), v4);
      }
      *(_DWORD *)v31 = 0;
      *((_DWORD *)v31 + 1) = 0x80000000;
      *((_QWORD *)v31 + 1) = 0x7FFFFFFFLL;
    }
    *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 72LL) = 0;
    v19 = (_QWORD *)(*(_QWORD *)this + 80LL);
    v19[1] = v19;
    *v19 = v19;
  }
}
