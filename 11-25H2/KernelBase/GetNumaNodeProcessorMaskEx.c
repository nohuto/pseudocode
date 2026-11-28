/*
 * XREFs of GetNumaNodeProcessorMaskEx @ 0x180107A10
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x180182160 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall GetNumaNodeProcessorMaskEx(USHORT Node, PGROUP_AFFINITY ProcessorMask)
{
  unsigned int v3; // ebx
  int v4; // eax
  BOOL result; // eax
  _DWORD SystemInformation[262]; // [rsp+20h] [rbp-418h] BYREF
  ULONG ReturnLength; // [rsp+450h] [rbp+18h] BYREF

  ReturnLength = 0;
  v3 = Node;
  memset_0(SystemInformation, 0, 0x408uLL);
  v4 = NtQuerySystemInformation(SystemNumaProcessorMap, SystemInformation, 0x408u, &ReturnLength);
  if ( v4 < 0 )
  {
    BaseSetLastNTError(v4);
  }
  else
  {
    if ( v3 <= SystemInformation[0] )
    {
      result = 1;
      *ProcessorMask = *(PGROUP_AFFINITY)&SystemInformation[4 * v3 + 2];
      return result;
    }
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
