/*
 * XREFs of PopInternalAddToDumpFile
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 *     KiCollectTriageDumpDataBlocks
 *     PopAllocateHiberContext
 *     PopCreateDumpMdl
 *     PopDecompressHiberBlocks
 *     PopFreeHiberContext
 *     PopHiberReadChecksums
 *     PopIrpWatchdogBugcheck
 *     PopPowerActionWatchdog
 *     PopRequestRead
 *     PopRequestWrite
 *     PopRestoreHiberContext
 *     PopSaveHiberContext
 *     PopSetRange
 *     PopThermalWorker
 *     PoShutdownBugCheck
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PopInternalSaveStackToDumpFile
 */

__int64 __fastcall PopInternalAddToDumpFile(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v4; // rdx

  if ( a1 )
  {
    if ( a2 )
    {
      v4 = ((a1 & 0xFFF) + (unsigned __int64)a2 + 4095) >> 12;
    }
    else
    {
      LODWORD(v4) = 1;
    }
    IoAddTriageDumpDataBlock(a1 & 0xFFFFF000, (PVOID)(unsigned int)((_DWORD)v4 << 12));
  }
  if ( a3 )
  {
    PopInternalSaveStackToDumpFile(a3);
  }
  IoAddTriageDumpDataBlock((ULONG)&PopHiberInfo, (PVOID)0xE8);
  IoAddTriageDumpDataBlock((ULONG)&PopAction, (PVOID)0x1E0);
  if ( *(_QWORD *)&qword_140F0C388 )
  {
    IoAddTriageDumpDataBlock(qword_140F0C388, (PVOID)0x1D8);
  }
  if ( BugCheckParameter4 )
  {
    IoAddTriageDumpDataBlock(BugCheckParameter4, (PVOID)0x1F0);
  }
  return IoAddTriageDumpDataBlock((ULONG)&PopCB, (PVOID)0x2C0);
}
