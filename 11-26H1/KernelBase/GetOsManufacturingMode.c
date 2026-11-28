/*
 * XREFs of GetOsManufacturingMode @ 0x180141D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetOsManufacturingMode(PBOOL pbEnabled)
{
  ULONG v2; // ebx
  int v3; // eax
  _DWORD *Heap; // rax
  _DWORD *v5; // rdi
  int v6; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF

  ReturnLength = 0;
  if ( !pbEnabled )
  {
    v2 = 87;
LABEL_15:
    RtlSetLastWin32Error(v2);
    return v2 == 0;
  }
  v3 = NtQuerySystemInformation(SystemManufacturingInformation, 0LL, 0, &ReturnLength);
  if ( v3 >= 0 )
  {
    v2 = 13;
    goto LABEL_15;
  }
  if ( v3 == -1073741820 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, ReturnLength);
    v5 = Heap;
    if ( !Heap )
    {
      v2 = 8;
      goto LABEL_15;
    }
    v6 = NtQuerySystemInformation(SystemManufacturingInformation, Heap, ReturnLength, &ReturnLength);
    if ( v6 >= 0 )
    {
      v2 = 0;
      *pbEnabled = *v5 & 1;
    }
    else
    {
      v2 = RtlNtStatusToDosError(v6);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  else
  {
    v2 = RtlNtStatusToDosError(v3);
  }
  if ( v2 )
    goto LABEL_15;
  return v2 == 0;
}
