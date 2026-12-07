/*
 * XREFs of MmGetMaximumUserAddress
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     <none>
 */

__int64 MmGetMaximumUserAddress()
{
  return *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[1].PrimaryGroup;
}
