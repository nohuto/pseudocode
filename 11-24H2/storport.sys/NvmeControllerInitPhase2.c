/*
 * XREFs of NvmeControllerInitPhase2
 * Callers:
 *     NvmeControllerAdvancedInitialize
 *     NvmeControllerPowerUp
 *     NvmeControllerReinitialize
 * Callees:
 *     __security_check_cookie
 *     NvmeControllerConfigureCQIoPolling
 *     NvmeControllerGetFeaturesSupportedCacheCapabilities
 *     NvmeControllerGetInterruptMessageInfo
 *     NvmeControllerInitHostMemoryBuffer
 *     NvmeControllerInitializePerfOptions
 *     NvmeControllerIoCompletionQueueCreate
 *     NvmeControllerIoQueuesInitialize
 *     NvmeControllerIoSqToCqMapping
 *     NvmeControllerIoSubmissionQueueCreate
 *     NvmeControllerProcessorToSqMapping
 *     NvmeControllerSetArbitration
 *     NvmeControllerSetInterruptCoalescing
 *     NvmeControllerSetIoQueueCount
 *     StorEtwNvmeControllerEvent
 *     StorpMarkDeviceFailed
 */

__int64 __fastcall NvmeControllerInitPhase2(_SLIST_HEADER *SystemArgument2, __int64 a2, char a3)
{
  char v4; // r14
  bool v6; // bp
  unsigned __int64 Alignment; // rax
  int InterruptMessageInfo; // edi
  const wchar_t *v9; // rcx
  unsigned __int64 Region; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  int v13; // eax
  __int16 v14; // r9
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rdi
  char v18; // r8
  int v19; // ecx
  unsigned __int64 v20; // rax
  __int64 v22; // [rsp+A0h] [rbp-48h] BYREF
  unsigned __int64 v23; // [rsp+A8h] [rbp-40h] BYREF
  int v24; // [rsp+B0h] [rbp-38h]
  int v25; // [rsp+B4h] [rbp-34h]

  v4 = a2;
  v22 = 0LL;
  v25 = 0;
  v6 = 0;
  if ( !LODWORD(SystemArgument2[41].Alignment) )
  {
    Alignment = SystemArgument2[37].Alignment;
    if ( Alignment )
    {
      v6 = *(_DWORD *)(Alignment + 516) == 0;
    }
  }
  if ( (_BYTE)a2 )
  {
    InterruptMessageInfo = NvmeControllerGetInterruptMessageInfo((__int64)SystemArgument2);
    if ( InterruptMessageInfo < 0 )
    {
      *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = 33;
      v9 = L"Get interrupt information failed";
      goto LABEL_42;
    }
  }
  if ( v6 )
  {
LABEL_50:
    NvmeControllerInitHostMemoryBuffer(SystemArgument2, a3);
    NvmeControllerGetFeaturesSupportedCacheCapabilities(SystemArgument2, a3);
    InterruptMessageInfo = 0;
    goto LABEL_51;
  }
  if ( (SystemArgument2[60].Region & 0x2000) != 0 )
  {
    Region = SystemArgument2[65].Region;
    if ( Region )
    {
      *(_DWORD *)(Region + 92) = 0xFFFF;
    }
  }
  LOBYTE(a2) = v4 == 0;
  InterruptMessageInfo = NvmeControllerSetIoQueueCount(SystemArgument2, a2, a3);
  if ( InterruptMessageInfo < 0 )
  {
    *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = 12;
    v9 = L"Set IO queue count failed";
    goto LABEL_42;
  }
  if ( *((_WORD *)&SystemArgument2[1].HeaderX64 + 5) && *((_WORD *)&SystemArgument2[1].HeaderX64 + 3) )
  {
    v11 = SystemArgument2[65].Region;
    if ( v11 && (*(_DWORD *)(v11 + 24) & 4) == 0 && LOBYTE(SystemArgument2[108].Alignment) != 1 )
    {
      NvmeControllerSetInterruptCoalescing(SystemArgument2, a3);
      NvmeControllerSetArbitration(SystemArgument2, a3);
    }
    if ( v4 )
    {
      if ( (SystemArgument2[60].Region & 0x800000) == 0
        && LOBYTE(SystemArgument2[108].Alignment) != 1
        && !NvmeControllerInitializePerfOptions((__int64)SystemArgument2) )
      {
        *((_WORD *)&SystemArgument2[1].HeaderX64 + 5) = 0;
        v9 = L"Initialize perf options failed";
        *((_WORD *)&SystemArgument2[1].HeaderX64 + 3) = 0;
        InterruptMessageInfo = -1073741595;
        *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = 21;
        goto LABEL_42;
      }
      InterruptMessageInfo = NvmeControllerIoQueuesInitialize((__int64)SystemArgument2);
      if ( InterruptMessageInfo < 0 )
      {
        *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = 13;
        v9 = L"Initialize IO queues failed";
        goto LABEL_42;
      }
      InterruptMessageInfo = NvmeControllerIoSqToCqMapping((__int64)SystemArgument2);
      if ( InterruptMessageInfo < 0 )
      {
        *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = 32;
        v9 = L"IO queues mapping failed";
        goto LABEL_42;
      }
      InterruptMessageInfo = NvmeControllerProcessorToSqMapping((__int64)SystemArgument2);
      if ( InterruptMessageInfo < 0 )
      {
        *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = 32;
        v9 = L"Processor to SQ mapping failed";
        goto LABEL_42;
      }
      NvmeControllerConfigureCQIoPolling((__int64)SystemArgument2);
    }
    if ( *((_WORD *)&SystemArgument2[1].HeaderX64 + 5) && *((_WORD *)&SystemArgument2[1].HeaderX64 + 3) )
    {
      v12 = SystemArgument2[65].Region;
      if ( (!v12 || (*(_DWORD *)(v12 + 96) & 4) == 0) && !a3 )
      {
        InterruptMessageInfo = -1073741822;
        v9 = L"IO queues async creation failed";
LABEL_42:
        v14 = *((_WORD *)&SystemArgument2[74].HeaderX64 + 4);
        v23 = SystemArgument2[60].Region;
        v24 = *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2);
        StorpMarkDeviceFailed(SystemArgument2[8].Alignment, 0LL, 0, v14, v9, 8u, &v22, 0x10u, &v23);
        v15 = SystemArgument2[80].Region;
        if ( v15 )
        {
          ++*(_DWORD *)(v15 + 20);
        }
        return (unsigned int)InterruptMessageInfo;
      }
      InterruptMessageInfo = NvmeControllerIoCompletionQueueCreate(SystemArgument2, a3);
      if ( InterruptMessageInfo < 0 )
      {
        v13 = 23;
LABEL_40:
        *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = v13;
        v9 = L"IO queues sync creation failed";
        goto LABEL_42;
      }
      InterruptMessageInfo = NvmeControllerIoSubmissionQueueCreate(SystemArgument2, a3);
      if ( InterruptMessageInfo < 0 )
      {
        v13 = 22;
        goto LABEL_40;
      }
    }
    if ( FeatureFixFUAForReadIoPerf && v4 )
    {
      v16 = SystemArgument2[37].Region;
      if ( v16 )
      {
        v17 = *(_QWORD *)(v16 + 8);
        v18 = *(_BYTE *)(v16 + 3);
        v19 = *(_DWORD *)(v16 + 4);
      }
      else
      {
        LOBYTE(v17) = 0;
        v18 = 0;
        LOBYTE(v19) = 0;
      }
      StorEtwNvmeControllerEvent(
        (__int64)SystemArgument2,
        1,
        4,
        (__int64)L"Controller configuration",
        L"IO submission queue count",
        *((_WORD *)&SystemArgument2[1].HeaderX64 + 3),
        L"IO completion queue count",
        *((_WORD *)&SystemArgument2[1].HeaderX64 + 5),
        L"IO queue depth",
        *((_DWORD *)&SystemArgument2->HeaderX64 + 2),
        L"Bypass DMA API",
        HIDWORD(SystemArgument2[8].Region) & 1,
        L"Maximum transfer length",
        *((_DWORD *)&SystemArgument2[38].HeaderX64 + 3),
        L"Dataset management range size limit",
        v19,
        L"Dataset management ranges limit",
        v18,
        L"Dataset management size limit",
        v17);
    }
    goto LABEL_50;
  }
  *((_DWORD *)&SystemArgument2[74].HeaderX64 + 2) = 12;
LABEL_51:
  v20 = SystemArgument2[80].Region;
  if ( v20 )
  {
    ++*(_DWORD *)(v20 + 16);
  }
  return (unsigned int)InterruptMessageInfo;
}
