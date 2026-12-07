/*
 * XREFs of HalpSetupAcpiPhase0
 * Callers:
 *     HalpAcpiInitDiscard
 * Callees:
 *     HalpAcpiDetectMachineSpecificActions
 *     HalpAcpiGetTable
 *     HalpAcpiInitializePmRegisters
 *     HalpAcpiTableCacheInit
 *     HalpAllocPhysicalMemoryEx
 *     HalpMap
 *     HalpMmAllocateMemoryInternal
 *     HalpNumaInitializeHmaConfiguration
 *     HalpNumaInitializeStaticConfiguration
 *     HalReadBootRegister
 *     HalWriteBootRegister
 *     memmove
 *     strstr
 */

__int64 __fastcall HalpSetupAcpiPhase0(__int64 a1)
{
  __int64 result; // rax
  char *Table; // rax
  unsigned int v4; // ecx
  size_t v5; // r8
  const char *v6; // rcx
  char *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  char *v10; // rax
  void *v11; // rax
  char *v12; // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  if ( !HalpProcessedACPIPhase0 )
  {
    result = HalpAcpiTableCacheInit(a1);
    if ( (int)result < 0 )
    {
      return result;
    }
    Table = HalpAcpiGetTable(a1, 1346584902, 0LL, 0LL);
    if ( !Table )
    {
      return 3221226021LL;
    }
    v4 = *((_DWORD *)Table + 1);
    v5 = 276LL;
    if ( v4 < 0x114 )
    {
      v5 = v4;
    }
    memmove(&HalpFixedAcpiDescTable, Table, v5);
    if ( (!a1 || (v6 = *(const char **)(a1 + 216)) == 0LL || !strstr(v6, "FORCELEGACYPLATFORM"))
      && (unsigned __int8)byte_140FC1E28 >= 5u )
    {
      if ( (dword_140FC1E90 & 0x100000) != 0 )
      {
        HalpPlatformFlags &= ~1u;
      }
      if ( (word_140FC1E8D & 2) == 0 )
      {
        HalpPlatformFlags &= ~2u;
      }
      if ( (word_140FC1E8D & 0x20) != 0 )
      {
        HalpPlatformFlags &= ~4u;
      }
      off_140E00AC0[0] = (__int64 (__fastcall *)())HalpAcpiAoacCapable;
      if ( (dword_140FC1E90 & 0x200000) != 0 )
      {
        HalpPlatformFlags |= 8u;
      }
    }
    HalpAcpiInitializePmRegisters((__int64)&HalpFixedAcpiDescTable);
    if ( (dword_140FC1E90 & 0x40000) != 0 )
    {
      HalpInterruptClusterModeForced = 1;
    }
    if ( (dword_140FC1E90 & 0x80000) != 0 )
    {
      HalpInterruptPhysicalModeOnly = 1;
    }
    HalpAcpiDetectMachineSpecificActions(a1);
    HalpNumaInitializeStaticConfiguration(a1);
    HalpNumaInitializeHmaConfiguration(a1);
    PdttTable = 0LL;
    v7 = HalpAcpiGetTable(a1, 1414808656, 0LL, 0LL);
    v8 = (__int64)v7;
    if ( v7 )
    {
      v9 = (unsigned __int8)v7[36];
      if ( *(unsigned int *)(v8 + 4) >= (unsigned __int64)*(unsigned int *)(v8 + 40) + 2 * v9 )
      {
        qword_140E11878 = HalpMmAllocateMemoryInternal(136 * (int)v9, 1u);
        if ( qword_140E11878 )
        {
          PdttTable = v8;
        }
      }
    }
    v10 = HalpAcpiGetTable(a1, 1413824855, 0LL, 0LL);
    if ( v10 )
    {
      HalpWAETDeviceFlags = *((_DWORD *)v10 + 9);
    }
    if ( !HalpLowStubPhysicalAddress )
    {
      v13 = 0x100000LL;
      v11 = (void *)HalpAllocPhysicalMemoryEx(a1, &v13, 1u, 0, 0LL);
      HalpLowStubPhysicalAddress = v11;
      if ( v11 )
      {
        HalpLowStub = HalpMap((__int64)v11, 1u, 1u, 0, 4u, 0LL);
      }
    }
    if ( (dword_140FC1E90 & 3) == 0 )
    {
      HalpVirtAddrForFlush = HalpMap((__int64)HalpLowStubPhysicalAddress, 1u, 1u, 0, 4u, 0LL);
    }
    HalpProcessedACPIPhase0 = 1;
    qword_140E006E8 = (__int64)HalpAcpiGetPrmCache;
    LOBYTE(v13) = 0;
    qword_140E006F0 = (__int64)HalpAcpiInvokePrmFwHandler;
    qword_140E006D8 = (__int64)HalAcpiGetTableDispatch;
    qword_140E006E0 = (__int64)xHalTimerWatchdogStop;
    v12 = HalpAcpiGetTable(a1, 1414483778, 0LL, 0LL);
    HalpSimpleBootFlagTable = (__int64)v12;
    if ( v12 && *((_DWORD *)v12 + 1) >= 0x28u && (unsigned __int8)v12[36] > 9u )
    {
      if ( !(unsigned int)HalReadBootRegister(&v13) && (v13 & 1) == 0 )
      {
        HalWriteBootRegister(v13 | 1);
      }
    }
    else
    {
      HalpSimpleBootFlagTable = 0LL;
    }
    off_140E006C8[0] = (__int64 (__fastcall *)())HalpEndOfBoot;
  }
  return 0LL;
}
