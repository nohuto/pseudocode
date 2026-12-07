/*
 * XREFs of MiGetVmPartition
 * Callers:
 *     MiBuildNewCloneDescriptor
 *     MiCopyPagesIntoEnclave
 *     MiCreateHardwareEnclave
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetVmPartition(__int64 a1)
{
  return *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 174));
}
