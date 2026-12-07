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
  unsigned int SystemRegionType; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  char *p_Blink; // rbx
  int v12; // r9d
  __int64 v13; // [rsp+28h] [rbp-79h] BYREF
  __int64 v14; // [rsp+30h] [rbp-71h]
  _DWORD v15[2]; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int8 v16; // [rsp+41h] [rbp-60h]
  char *v17; // [rsp+58h] [rbp-49h]
  unsigned __int64 v18; // [rsp+60h] [rbp-41h]
  unsigned __int64 v19; // [rsp+68h] [rbp-39h]
  __int64 (__fastcall *v20)(); // [rsp+E0h] [rbp+3Fh]
  __int64 *v21; // [rsp+F0h] [rbp+4Fh]

  memset_0(v15, 0, 0xC0uLL);
  v14 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  v18 = a2;
  v13 = a1;
  v19 = a2 + a3 - 1;
  v20 = MiFilterCrashDumpPte;
  Process = KeGetCurrentThread()->ApcState.Process;
  v21 = &v13;
  if ( MiSystemInSingleProcessorMode() )
  {
    v15[0] = 140800;
    MiWalkPageTables((__int64)v15);
  }
  else
  {
    v15[0] = 7;
    SystemRegionType = MiGetSystemRegionType(a2);
    p_Blink = MiSystemVaTypeToVm(SystemRegionType, v9, v10, SystemRegionType);
    if ( !v12 )
    {
      p_Blink = (char *)&Process[2].ReadyListHead.Blink;
    }
    if ( !p_Blink )
    {
      p_Blink = MiGetAnyMultiplexedVm(6);
    }
    v17 = p_Blink;
    if ( KeGetCurrentIrql() == 2 )
    {
      v16 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)p_Blink);
    }
    else
    {
      v16 = MiLockWorkingSetShared((__int64)p_Blink);
    }
    MiWalkPageTables((__int64)v15);
    MiUnlockWorkingSetShared((__int64)p_Blink, v16);
  }
  return (unsigned int)v14;
}
