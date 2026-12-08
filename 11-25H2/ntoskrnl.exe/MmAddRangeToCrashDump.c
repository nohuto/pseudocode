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
  __int64 v11; // rdx
  __int64 v12; // [rsp+28h] [rbp-79h] BYREF
  __int64 v13; // [rsp+30h] [rbp-71h]
  _DWORD v14[2]; // [rsp+38h] [rbp-69h] BYREF
  char v15; // [rsp+41h] [rbp-60h]
  char *v16; // [rsp+58h] [rbp-49h]
  unsigned __int64 v17; // [rsp+60h] [rbp-41h]
  unsigned __int64 v18; // [rsp+68h] [rbp-39h]
  __int64 (__fastcall *v19)(); // [rsp+E0h] [rbp+3Fh]
  __int64 *v20; // [rsp+F0h] [rbp+4Fh]

  memset_0(v14, 0, 0xC0uLL);
  v13 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  v17 = a2;
  v12 = a1;
  v18 = a2 + a3 - 1;
  v19 = MiFilterCrashDumpPte;
  Process = KeGetCurrentThread()->ApcState.Process;
  v20 = &v12;
  if ( MiSystemInSingleProcessorMode() )
  {
    v14[0] = 140800;
    MiWalkPageTables(v14);
  }
  else
  {
    v14[0] = 7;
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
    v16 = p_Blink;
    if ( KeGetCurrentIrql() == 2 )
    {
      v15 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)p_Blink);
    }
    else
    {
      v15 = MiLockWorkingSetShared((__int64)p_Blink);
    }
    MiWalkPageTables(v14);
    LOBYTE(v11) = v15;
    MiUnlockWorkingSetShared(p_Blink, v11);
  }
  return (unsigned int)v13;
}
