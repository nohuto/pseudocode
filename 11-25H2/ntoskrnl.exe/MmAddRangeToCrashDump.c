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
  __int64 v13; // rdx
  __int64 v14; // [rsp+28h] [rbp-79h] BYREF
  __int64 v15; // [rsp+30h] [rbp-71h]
  _DWORD v16[2]; // [rsp+38h] [rbp-69h] BYREF
  char v17; // [rsp+41h] [rbp-60h]
  char *v18; // [rsp+58h] [rbp-49h]
  unsigned __int64 v19; // [rsp+60h] [rbp-41h]
  unsigned __int64 v20; // [rsp+68h] [rbp-39h]
  __int64 (__fastcall *v21)(); // [rsp+E0h] [rbp+3Fh]
  __int64 *v22; // [rsp+F0h] [rbp+4Fh]

  memset_0(v16, 0, 0xC0uLL);
  v15 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  v19 = a2;
  v14 = a1;
  v20 = a2 + a3 - 1;
  v21 = MiFilterCrashDumpPte;
  Process = KeGetCurrentThread()->ApcState.Process;
  v22 = &v14;
  if ( MiSystemInSingleProcessorMode() )
  {
    v16[0] = 140800;
    MiWalkPageTables(v16);
  }
  else
  {
    v16[0] = 7;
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
    v18 = p_Blink;
    if ( KeGetCurrentIrql() == 2 )
    {
      v17 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)p_Blink);
    }
    else
    {
      v17 = MiLockWorkingSetShared((__int64)p_Blink);
    }
    MiWalkPageTables(v16);
    LOBYTE(v13) = v17;
    MiUnlockWorkingSetShared(p_Blink, v13);
  }
  return (unsigned int)v15;
}
