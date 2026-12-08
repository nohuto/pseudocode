/*
 * XREFs of MmAddRangeToCrashDump
 * Callers:
 *     ExAddPrivateDataToCrashDump
 *     IoAddProcessesToDump
 *     IoAddProcessThreadsToDump
 *     IoAddThreadStackToDump
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopAddMiniDumpPagesToPartialKernelDump
 *     IopAddStackSegmentKernelShadowStackToDump
 *     IopAddTriageDumpDataToPartialKernelDump
 *     IopLiveDumpAddIptTraceBuffers
 *     IopLiveDumpAddTriageDumpData
 *     IopLiveDumpMarkDeviceNode
 *     IopLiveDumpMarkLoadedModuleList
 *     IopLiveDumpMarkProcessorData
 *     IopLiveDumpMarkRequiredDumpData
 *     IopMarkPagesForDpcData
 *     IopMarkPagesForLoadedDriverInformation
 *     IopMarkPagesForProcessorData
 *     IopMarkPagesForRunTimeTriageDataBlocks
 *     MiAddPartitionDataToCrashDump
 *     MiAddPartitionToCrashDump
 *     MiAddUnicodeStringToCrashDump
 *     MmAddPrivateDataToCrashDump
 *     MmAddUnloadedDriverInformationToCrashDump
 *     MmGetDumpRange
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiGetSystemRegionType
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiSystemInSingleProcessorMode
 *     MiSystemVaTypeToVm
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MmAddRangeToCrashDump(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  _KPROCESS *Process; // rdi
  int SystemRegionType; // eax
  char *p_Blink; // rbx
  int v10; // r9d
  __int64 v11; // [rsp+28h] [rbp-79h] BYREF
  __int64 v12; // [rsp+30h] [rbp-71h]
  _DWORD v13[2]; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int8 v14; // [rsp+41h] [rbp-60h]
  char *v15; // [rsp+58h] [rbp-49h]
  unsigned __int64 v16; // [rsp+60h] [rbp-41h]
  unsigned __int64 v17; // [rsp+68h] [rbp-39h]
  __int64 (__fastcall *v18)(); // [rsp+E0h] [rbp+3Fh]
  __int64 *v19; // [rsp+F0h] [rbp+4Fh]

  memset_0(v13, 0, 0xC0uLL);
  v12 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  v16 = a2;
  v11 = a1;
  v17 = a2 + a3 - 1;
  v18 = MiFilterCrashDumpPte;
  Process = KeGetCurrentThread()->ApcState.Process;
  v19 = &v11;
  if ( MiSystemInSingleProcessorMode() )
  {
    v13[0] = 140800;
    MiWalkPageTables((__int64)v13);
  }
  else
  {
    v13[0] = 7;
    SystemRegionType = MiGetSystemRegionType(a2);
    p_Blink = MiSystemVaTypeToVm(SystemRegionType);
    if ( !v10 )
    {
      p_Blink = (char *)&Process[2].ReadyListHead.Blink;
    }
    if ( !p_Blink )
    {
      p_Blink = MiGetAnyMultiplexedVm(6);
    }
    v15 = p_Blink;
    if ( KeGetCurrentIrql() == 2 )
    {
      v14 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)p_Blink);
    }
    else
    {
      v14 = MiLockWorkingSetShared((__int64)p_Blink);
    }
    MiWalkPageTables((__int64)v13);
    MiUnlockWorkingSetShared((__int64)p_Blink, v14);
  }
  return (unsigned int)v12;
}
