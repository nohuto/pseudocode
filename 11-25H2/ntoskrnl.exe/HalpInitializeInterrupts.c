/*
 * XREFs of HalpInitializeInterrupts
 * Callers:
 *     HalpInterruptInitDiscard
 * Callees:
 *     HalpApicDiscover
 *     HalpInterruptInitializeController
 *     HalpInterruptInitializeIpis
 *     HalpInterruptParseAcpiTables
 *     HalpInterruptSelectController
 *     HalpInterruptSetIdtEntry
 *     HalpInterruptSetProblemEx
 *     HalpMmAllocateMemoryInternal
 *     HalpPicDiscover
 *     HalQueryMaximumProcessorCount
 *     KeBugCheckEx
 *     memset_0
 */

__int64 __fastcall HalpInitializeInterrupts(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  void *MemoryInternal; // rax
  unsigned int v9; // ebx
  void *v10; // rax
  unsigned int v11; // ebx
  void *v12; // rax
  void *v13; // rax
  unsigned int v14; // ebx
  void *v15; // rax
  unsigned int v16; // ebx
  void *v17; // rax
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // r9
  ULONG_PTR *i; // rdi
  ULONG_PTR *v27; // rcx
  int v28; // eax
  _DWORD *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int v34; // ecx
  int v35; // eax
  ULONG_PTR *v37; // [rsp+60h] [rbp+18h] BYREF

  v37 = 0LL;
  HalpInterruptOverridesLock = 0LL;
  HalpInterruptLocalUnitErrorLock = 0LL;
  dword_140FC3CA4 = 0;
  qword_140F90A18 = (__int64)&HalpInterruptOverrides;
  HalpInterruptOverrides = (__int64)&HalpInterruptOverrides;
  HalpInterruptPhysicalTargets = 2097153;
  memset_0(qword_140FC3CA8, 0, 0x100uLL);
  v4 = HalpInterruptParseAcpiTables(a1, 0);
  if ( v4 < 0 )
  {
    goto LABEL_4;
  }
  HalpInterruptMaxProcessors = HalQueryMaximumProcessorCount(v3, v2, v5, v6);
  v7 = 24 * HalpInterruptMaxProcessors;
  MemoryInternal = (void *)HalpMmAllocateMemoryInternal(24 * HalpInterruptMaxProcessors, 1u);
  HalpInterruptTargets = (__int64)MemoryInternal;
  if ( !MemoryInternal )
  {
    goto LABEL_3;
  }
  memset_0(MemoryInternal, 0, v7);
  v9 = 4 * HalpInterruptMaxProcessors;
  v10 = (void *)HalpMmAllocateMemoryInternal(4 * HalpInterruptMaxProcessors, 1u);
  HalpInterruptLocalIds = (__int64)v10;
  if ( !v10 )
  {
    goto LABEL_3;
  }
  memset_0(v10, 0, v9);
  v11 = HalpInterruptMaxProcessors << 6;
  v12 = (void *)HalpMmAllocateMemoryInternal(HalpInterruptMaxProcessors << 6, 1u);
  HalpInterruptProcessorState = (ULONG_PTR)v12;
  if ( !v12 )
  {
    goto LABEL_3;
  }
  memset_0(v12, 0, v11);
  v13 = (void *)HalpMmAllocateMemoryInternal(v11, 1u);
  HalpInterruptDynamicProcessorState = (__int64)v13;
  if ( !v13 )
  {
    goto LABEL_3;
  }
  memset_0(v13, 0, v11);
  v14 = 8 * HalpInterruptMaxProcessors;
  v15 = (void *)HalpMmAllocateMemoryInternal(8 * HalpInterruptMaxProcessors, 1u);
  HalpInterruptProcessorStateByNtIndex = (__int64)v15;
  if ( !v15
    || (memset_0(v15, 0, v14),
        v16 = 8 * HalpInterruptMaxProcessors,
        v17 = (void *)HalpMmAllocateMemoryInternal(8 * HalpInterruptMaxProcessors, 1u),
        (HalpInterruptProcessorPcr = (__int64)v17) == 0) )
  {
LABEL_3:
    v4 = -1073741801;
    goto LABEL_4;
  }
  memset_0(v17, 0, v16);
  *(_QWORD *)HalpInterruptProcessorPcr = KeGetPcr();
  v4 = HalpApicDiscover();
  if ( v4 >= 0 )
  {
    v4 = HalpPicDiscover();
  }
  if ( v4 < 0 )
  {
    HalpInterruptSetProblemEx(0LL, 3, v4, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x2A2u);
    goto LABEL_4;
  }
  HalpInterruptSetIdtEntry(
    0x35u,
    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpInterruptDeferredErrorService,
    5,
    v18,
    -1LL);
  HalpInterruptSetIdtEntry(
    0xE3u,
    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpInterruptDeferredRecoveryService,
    14,
    v19,
    -1LL);
  HalpInterruptSetIdtEntry(
    0x36u,
    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpInterruptDeferredErrorService,
    5,
    v20,
    -1LL);
  HalpInterruptSetIdtEntry(
    0xDFu,
    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpInterruptSpuriousService,
    15,
    v21,
    -2LL);
  HalpInterruptSetIdtEntry(
    0xD8u,
    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpInterruptStubService,
    15,
    v22,
    -1LL);
  HalpInterruptSetIdtEntry(
    0xE2u,
    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpInterruptLocalErrorService,
    15,
    v23,
    -1LL);
  HalpInterruptSetIdtEntry(
    0xD7u,
    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpInterruptRebootService,
    15,
    v24,
    -1LL);
  HalpInterruptSetIdtEntry(
    0xFEu,
    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpPerfInterrupt,
    15,
    v25,
    -3LL);
  byte_1410098D2 = 17;
  byte_141009ADA = 15;
  dword_141009ADB = 2;
  byte_1410099AF = 17;
  byte_141009F2B = 15;
  dword_141009F2C = 223;
  v4 = HalpInterruptSelectController(&v37);
  if ( v4 < 0 )
  {
    goto LABEL_4;
  }
  for ( i = (ULONG_PTR *)HalpRegisteredInterruptControllers; i != &HalpRegisteredInterruptControllers; i = (ULONG_PTR *)*i )
  {
    v4 = HalpInterruptInitializeController((__int64)i);
    if ( v4 < 0 )
    {
      goto LABEL_4;
    }
  }
  v4 = HalpInterruptParseAcpiTables(a1, 1);
  if ( v4 < 0 )
  {
    goto LABEL_4;
  }
  v27 = v37;
  HalpHwToSwIrqlMap = (__int128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  LOWORD(HalpHwToSwIrqlMap) = 256;
  v28 = *((_DWORD *)v37 + 61);
  *(_WORD *)((char *)&HalpHwToSwIrqlMap + 13) = 3597;
  BYTE12(HalpHwToSwIrqlMap) = 12;
  HIBYTE(HalpHwToSwIrqlMap) = 15;
  BYTE2(HalpHwToSwIrqlMap) = 2;
  if ( (v28 & 1) == 0 )
  {
    v29 = (_DWORD *)HalpInterruptTargets;
    LODWORD(HalpInterruptProcessorCount) = 1;
    *(_DWORD *)(HalpInterruptTargets + 8) = 0;
    *v29 = 4;
    v28 = *((_DWORD *)v27 + 61);
  }
  if ( !(_DWORD)HalpInterruptProcessorCount )
  {
    LODWORD(HalpInterruptProcessorCount) = 1;
  }
  if ( (v28 & 4) == 0 )
  {
    HalpInterruptLogicalFlatLimit = 0;
  }
  HalpInterruptController = (ULONG_PTR)v27;
  v4 = HalpInterruptInitializeIpis();
  if ( v4 < 0 )
  {
LABEL_4:
    KeBugCheckEx(0x5Cu, 0x200uLL, 0x5250631uLL, HalpInterruptLastProblem, v4);
  }
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 )
  {
    if ( KeGetCurrentPrcb()->CpuVendor == 1 )
    {
      v35 = 0x200000;
    }
    else
    {
      v34 = 240 * HalQueryMaximumProcessorCount(v31, v30, v32, v33);
      v35 = 0x10000;
      if ( v34 <= 0x10000 )
      {
        _BitScanReverse(&v34, 2 * v34 - 1);
        v35 = 1 << v34;
      }
    }
    HalpIrtTotalEntries = v35;
  }
  return (unsigned int)v4;
}
