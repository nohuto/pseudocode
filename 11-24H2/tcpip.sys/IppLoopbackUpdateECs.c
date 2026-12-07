/*
 * XREFs of IppLoopbackUpdateECs
 * Callers:
 *     IppInitializeProtocolSettings
 *     IppUpdateGlobalRwParameters
 * Callees:
 *     IppLbAllocateECs
 *     IppLbAllocateWorkItems
 */

__int64 __fastcall IppLoopbackUpdateECs(KSPIN_LOCK a1, int a2, unsigned __int8 a3)
{
  _KMUTANT *v3; // r14
  unsigned int v4; // ebp
  ULONG MaximumProcessorCount; // eax
  int ECs; // ebx

  v3 = (_KMUTANT *)(a1 + 20208);
  v4 = a3;
  KeWaitForSingleObject((PVOID)(a1 + 20208), Executive, 0, 0, 0LL);
  if ( a2 )
  {
    ECs = IppLbAllocateECs(a1, v4);
    if ( ECs >= 0 )
    {
      IppLbAllocateWorkItems(a1, v4);
      *(_BYTE *)(a1 + 19733) = v4;
LABEL_6:
      *(_DWORD *)(a1 + 19736) = a2;
      ECs = 0;
    }
  }
  else
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    ECs = IppLbAllocateECs(a1, MaximumProcessorCount);
    if ( ECs >= 0 )
    {
      goto LABEL_6;
    }
  }
  KeReleaseMutex(v3, 0);
  return (unsigned int)ECs;
}
