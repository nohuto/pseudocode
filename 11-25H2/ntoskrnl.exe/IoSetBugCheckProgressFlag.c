/*
 * XREFs of IoSetBugCheckProgressFlag
 * Callers:
 *     IopDumpCallAddPagesCallbacks
 *     IopDumpCallRemovePagesCallbacks
 *     IopFillTriageDumpDataBlocks
 *     IoRetryAsMiniDump
 *     IoWriteCrashDump
 *     KeBugCheck2
 *     KiUpdateBugcheckRecoveryProgress
 * Callees:
 *     IoUpdateBugCheckProgressEnvVariable
 */

char __fastcall IoSetBugCheckProgressFlag(int a1)
{
  char result; // al

  result = CrashdmpDumpBlock;
  if ( CrashdmpDumpBlock )
  {
    *(_DWORD *)(CrashdmpDumpBlock + 1404) |= a1;
    return IoUpdateBugCheckProgressEnvVariable();
  }
  return result;
}
