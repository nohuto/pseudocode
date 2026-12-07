/*
 * XREFs of KiCpuPartitionCheckGenericDpc
 * Callers:
 *     KeGenericCallDpc
 *     KeGenericCallDpcEx
 *     KeSwapDirectoryTableBase
 * Callees:
 *     EtwTraceCpuPartitionGenericDpcViolation
 *     KeIsEqualAffinityEx
 */

void __fastcall KiCpuPartitionCheckGenericDpc(__int64 a1)
{
  if ( !(unsigned int)KeIsEqualAffinityEx(
                        *(unsigned __int16 **)KiSystemCpuPartition,
                        (unsigned __int16 *)&KeActiveProcessors) )
  {
    EtwTraceCpuPartitionGenericDpcViolation(a1);
  }
}
