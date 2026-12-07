/*
 * XREFs of MmSecureVirtualMemory
 * Callers:
 *     AslpFileLargeMapCreate
 *     DifMmSecureVirtualMemoryWrapper
 *     PspAllocateProcess
 *     PspAllocateThread
 *     RtlFileMapMapView
 * Callees:
 *     MmSecureVirtualMemoryEx
 */

HANDLE __stdcall MmSecureVirtualMemory(PVOID Address, SIZE_T Size, ULONG ProbeMode)
{
  ULONG v4; // r8d

  v4 = 4;
  if ( ProbeMode == 2 )
  {
    v4 = 2;
  }
  return MmSecureVirtualMemoryEx(Address, Size, v4, 0);
}
