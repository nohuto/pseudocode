/*
 * XREFs of ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 * Callers:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     memset
 */

struct REGION_CORE *__fastcall RGNCOREMEMOBJ::AllocateRegionCore(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rbp
  _QWORD *v8; // rdi
  unsigned __int64 *v9; // rbx
  __int64 v10; // rdi
  int v11; // r14d
  struct REGION_CORE *v13; // rdx
  __int64 v14; // r14
  int v15; // eax
  __int64 pScan_mut; // rdi
  Win32kRS *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *Pool2; // rax
  _QWORD *v20; // rax
  _DWORD *v21; // rax
  unsigned __int64 i; // rbp
  _DWORD *v23; // rax
  unsigned __int64 j; // r13
  __int64 v25; // [rsp+40h] [rbp-178h]
  __m128i BackTrace[10]; // [rsp+50h] [rbp-168h] BYREF
  __m128i v27[10]; // [rsp+F0h] [rbp-C8h] BYREF
  Win32kRS *v28; // [rsp+1C8h] [rbp+10h] BYREF

  v2 = W32GetUserSessionState(a1, a2) + 59520;
  v3 = *(_DWORD *)v2;
  if ( !*(_DWORD *)v2 )
  {
    goto LABEL_2;
  }
  if ( v3 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
            (NSInstrumentation::CLeakTrackingAllocator *)v2,
            0x6E677247u) )
    {
      return 0LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'ngrG');
    v6 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedIncrement64((volatile signed __int64 *)(v2 + 112)),
          *Pool2 = 1852273223LL,
          v6 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(NSInstrumentation::CPointerHashTable **)(v2 + 8),
        0x6E677247uLL);
    }
LABEL_4:
    v7 = v6;
    if ( v6 )
    {
      goto LABEL_5;
    }
    return 0LL;
  }
  if ( v3 != 2 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v2 + 80) & 0x6E677247) != 0x6E677247 )
  {
LABEL_2:
    v6 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'ngrG');
    if ( v6 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v2 + 112));
    }
    goto LABEL_4;
  }
  v21 = (_DWORD *)(v2 + 48);
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *(unsigned int *)(v2 + 84) )
    {
      goto LABEL_2;
    }
    if ( *v21 == 1852273223 )
    {
      break;
    }
    ++v21;
  }
  v6 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'ngrG');
  if ( !v6 )
  {
    return 0LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v2 + 128));
  memset(BackTrace, 0, sizeof(BackTrace));
  RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
  if ( (unsigned __int64)(v6 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           v2,
           (unsigned __int64 *)v6,
           i,
           BackTrace) )
    {
      v6 += 16LL;
      goto LABEL_4;
    }
LABEL_12:
    _InterlockedIncrement64((volatile signed __int64 *)(v2 + 136));
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v6);
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v2, v6, i, BackTrace) )
  {
    goto LABEL_12;
  }
  v7 = v6;
LABEL_5:
  v8 = qword_1402ADA58;
  if ( qword_1402ADA58 )
  {
    v9 = qword_1402ADA58 + 1;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v8 + 1, 2u);
    v10 = *v8;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(v10 + 144))(v6, 112LL);
    if ( !(*(unsigned int (__fastcall **)(__int64))(v10 + 216))(v6) )
    {
      LODWORD(v25) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v6, 0LL, 0LL, 0LL, 0LL, v25);
    }
    ExReleasePushLockSharedEx(v9, 2u);
    KeLeaveCriticalRegion();
    if ( !v11 )
    {
      GreDeleteFastMutex((char *)v6);
      return 0LL;
    }
    return (struct REGION_CORE *)v7;
  }
  v14 = W32GetUserSessionState(v5, v4) + 59520;
  v15 = *(_DWORD *)v14;
  if ( !*(_DWORD *)v14 )
  {
    pScan_mut = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x70uLL, 'ncsG');
    if ( pScan_mut )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v14 + 112));
    }
LABEL_20:
    v17 = (Win32kRS *)v6;
    goto LABEL_21;
  }
  if ( v15 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
           (NSInstrumentation::CLeakTrackingAllocator *)v14,
           0x6E637347u) )
    {
      v20 = ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'ncsG');
      pScan_mut = (__int64)v20;
      if ( !v20
        || (_InterlockedIncrement64((volatile signed __int64 *)(v14 + 112)),
            *v20 = 1852011335LL,
            pScan_mut = (__int64)(v20 + 2),
            v20 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *(NSInstrumentation::CPointerHashTable **)(v14 + 8),
          0x6E637347uLL);
      }
      goto LABEL_20;
    }
    v17 = (Win32kRS *)v6;
    goto LABEL_37;
  }
  v17 = (Win32kRS *)v6;
  if ( v15 != 2 )
  {
LABEL_37:
    pScan_mut = 0LL;
    goto LABEL_21;
  }
  if ( (*(_DWORD *)(v14 + 80) & 0x6E637347) == 0x6E637347 )
  {
    v23 = (_DWORD *)(v14 + 48);
    for ( j = 0LL; j < *(unsigned int *)(v14 + 84); ++j )
    {
      if ( *v23 == 1852011335 )
      {
        pScan_mut = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'ncsG');
        if ( !pScan_mut )
        {
          goto LABEL_37;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v14 + 128));
        memset(v27, 0, sizeof(v27));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)v27, 0LL);
        if ( (unsigned __int64)(pScan_mut & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v14, pScan_mut, j, v27) )
          {
            goto LABEL_21;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    v14,
                    (unsigned __int64 *)pScan_mut,
                    j,
                    v27) )
        {
          pScan_mut += 16LL;
          goto LABEL_21;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v14 + 136));
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)pScan_mut);
        goto LABEL_37;
      }
      ++v23;
    }
  }
  pScan_mut = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x70uLL, 'ncsG');
  if ( pScan_mut )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v14 + 112));
  }
LABEL_21:
  v18 = qword_1402ADA58;
  *(_QWORD *)v17 = pScan_mut;
  if ( v18 )
  {
    pScan_mut = (__int64)Win32kRS::RegionCore_get_pScan_mut(v17, v13);
    v18 = qword_1402ADA58;
  }
  if ( !pScan_mut )
  {
    v28 = v17;
    RGNCOREOBJ::vDeleteRGNCOREOBJ(&v28, v13);
    return 0LL;
  }
  if ( !v18 )
  {
    *((_QWORD *)v17 + 1) = 112LL;
    if ( *((_QWORD *)v17 + 2) > 0x70uLL )
    {
      *((_QWORD *)v17 + 2) = 112LL;
      RustOnZeroSizedScanCallback();
    }
  }
  return v17;
}
