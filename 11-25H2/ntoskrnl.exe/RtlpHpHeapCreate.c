/*
 * XREFs of RtlpHpHeapCreate
 * Callers:
 *     ExCreateHeap
 *     ExpPrivatePoolCreate
 *     RtlpHpMetadataHeapCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmSiRWLockInitialize
 *     HalQueryMaximumProcessorCount
 *     memset_0
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapDestroy
 *     RtlpHpInitializeLock
 *     RtlpHpLfhContextEnable
 *     RtlpHpLfhContextInitialize
 *     RtlpHpRegisterEnvironment
 *     RtlpHpSegContextInitialize
 *     RtlpHpSegContextReserve
 *     RtlpHpVsContextInitialize
 *     RtlpHpVsContextStart
 *     RtlpLogHeapCreateEvent
 */

unsigned __int64 __fastcall RtlpHpHeapCreate(int a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  int MaximumProcessorCount; // r14d
  signed __int32 v12; // eax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  __int128 v15; // xmm0
  char v16; // cl
  char v17; // bl
  __int64 *v18; // r13
  char v19; // r8
  int v20; // edx
  unsigned __int16 v21; // r8
  unsigned __int16 i; // ax
  unsigned __int16 v23; // cx
  size_t v24; // rbx
  void *v25; // rax
  __int128 v27; // [rsp+58h] [rbp-29h] BYREF
  __int128 v28; // [rsp+68h] [rbp-19h] BYREF
  __int128 v29; // [rsp+78h] [rbp-9h] BYREF
  __int128 v30; // [rsp+88h] [rbp+7h] BYREF
  __int64 (__fastcall *v31)(__int64 *, __int64, unsigned int, _DWORD *); // [rsp+98h] [rbp+17h]
  __int64 (__fastcall *v32)(__int64 *, __int64, unsigned int); // [rsp+A0h] [rbp+1Fh]
  unsigned __int64 (__fastcall *v33)(__int64, __int64); // [rsp+A8h] [rbp+27h]
  __int64 (__fastcall *v34)(); // [rsp+B0h] [rbp+2Fh]

  v10 = 0LL;
  if ( (int)RtlpHpRegisterEnvironment(a4, 1) >= 0 )
  {
    MaximumProcessorCount = dword_140E67D00;
    if ( !dword_140E67D00 )
    {
      MaximumProcessorCount = HalQueryMaximumProcessorCount(v7, v6, v8, v9);
      if ( !MaximumProcessorCount )
      {
        MaximumProcessorCount = 1;
      }
      v12 = _InterlockedCompareExchange(&dword_140E67D00, MaximumProcessorCount, 0);
      if ( v12 )
      {
        MaximumProcessorCount = v12;
      }
    }
    if ( (a1 & 0x2000000) != 0 )
    {
      MaximumProcessorCount = 1;
    }
    v27 = *a4;
    v13 = RtlpHpHeapAllocate(a1, MaximumProcessorCount, &v27);
    v14 = v13;
    if ( v13 )
    {
      v15 = *a4;
      *(_DWORD *)(v13 + 16) = -571548178;
      v16 = 0;
      *(_DWORD *)(v13 + 20) = a1;
      *(_OWORD *)v13 = v15;
      if ( BYTE1(*(_QWORD *)a4) >= 2u && BYTE1(*(_QWORD *)a4) < 5u )
      {
        v16 = 16;
      }
      v17 = v16 | 4;
      if ( (a1 & 0x4000000) == 0 )
      {
        v17 = v16;
      }
      v18 = (__int64 *)(v13 + 832);
      v28 = v15;
      RtlpHpSegContextInitialize(
        (__int64 *)(v13 + 320),
        0x100000u,
        v13,
        v13 + 832,
        v13 + 704,
        v13 + 128,
        v13 + 168,
        &v28,
        v17);
      v29 = *a4;
      RtlpHpSegContextInitialize((__int64 *)(v14 + 512), 0x1000000u, v14, 0LL, 0LL, v14 + 128, v14 + 184, &v29, v17);
      RtlpHpInitializeLock((_QWORD *)(v14 + 64), *(_DWORD *)a4 & 1);
      v20 = (unsigned __int8)(v19 & *(_DWORD *)a4);
      *(_QWORD *)(v14 + 72) = 0LL;
      *(_QWORD *)(v14 + 80) = 0LL;
      RtlpHpInitializeLock((_QWORD *)(v14 + 232), v20);
      if ( (*(_DWORD *)(v14 + 20) & 0x20000000) != 0 )
      {
        for ( i = 0; i < v21; i = v23 )
        {
          v23 = v21 + i;
          v21 = 1;
          if ( *((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))&CLFS_LSN_NULL_EXT + i) == PdcCreateWatchdogAroundClientCall )
          {
            goto LABEL_22;
          }
        }
        v23 = 0;
LABEL_22:
        *(_DWORD *)(v14 + 24) = v23;
        if ( v23 )
        {
          _InterlockedOr((volatile signed __int32 *)(v14 + 20), 0x20u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(v14 + 20), 0xFFFFFFDF);
        }
      }
      *(_QWORD *)&v30 = RtlpHpSegVsAllocate;
      v34 = 0LL;
      *((_QWORD *)&v30 + 1) = RtlpHpSegLfhVsFree;
      v31 = RtlpHpSegLfhVsCommit;
      v32 = RtlpHpSegLfhVsDecommit;
      v33 = RtlpHpSegLfhExtendContext;
      RtlpHpVsContextInitialize(
        v14 + 704,
        v14 + 320,
        &v30,
        v21 & *(_DWORD *)a4,
        MaximumProcessorCount,
        0,
        byte_140E6C05C,
        v14 + 128);
      *(_QWORD *)&v30 = RtlpHpSegLfhAllocate;
      *((_QWORD *)&v30 + 1) = RtlpHpSegLfhVsFree;
      v31 = RtlpHpSegLfhVsCommit;
      v32 = RtlpHpSegLfhVsDecommit;
      v33 = RtlpHpSegLfhExtendContext;
      v34 = RtlpHpSegTlsCleanup;
      RtlpHpLfhContextInitialize(v14 + 832, v14 + 320, MaximumProcessorCount, *(_DWORD *)a4 & 1, &v30, v14 + 128);
      CmSiRWLockInitialize((PRTL_RUN_ONCE)(v14 + 112));
      v24 = (unsigned __int64)*(unsigned __int8 *)(v14 + 896) << 8;
      v25 = (void *)guard_dispatch_icall_no_overrides(*v18, v24);
      if ( v25
        && (memset_0(v25, 0, v24), (int)RtlpHpVsContextStart(v14 + 704) >= 0)
        && ((a1 & 0x400000) != 0 || (int)RtlpHpLfhContextEnable(v14 + 832, &dword_140E6C058) >= 0)
        && (int)RtlpHpSegContextReserve((_RTL_RB_TREE *)(v14 + 320), 0LL, 0LL) >= 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v14 + 20), 0xFFFFFF7F);
        if ( (*(_DWORD *)(v14 + 20) & 0x80u) != 0 )
        {
          RtlpLogHeapCreateEvent(v14, a1, *(_QWORD *)(v14 + 256) - v14, *(_QWORD *)(v14 + 248) - v14);
        }
        return v14;
      }
      else
      {
        RtlpHpHeapDestroy(v14);
      }
    }
    else
    {
      RtlpHpRegisterEnvironment(a4, 0);
    }
  }
  return v10;
}
