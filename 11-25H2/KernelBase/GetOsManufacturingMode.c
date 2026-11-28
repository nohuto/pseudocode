/*
 * XREFs of GetOsManufacturingMode @ 0x180138A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetOsManufacturingMode(PBOOL pbEnabled)
{
  BOOL v1; // ebx
  ULONG v3; // edi
  int v4; // eax
  _DWORD *Heap; // rax
  _DWORD *v6; // rsi
  int v7; // eax
  bool v8; // zf
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  ReturnLength = 0;
  v3 = 0;
  if ( !pbEnabled )
  {
    v3 = 87;
LABEL_15:
    RtlSetLastWin32Error(v3);
    v8 = v3 == 0;
    goto LABEL_16;
  }
  v4 = NtQuerySystemInformation(SystemManufacturingInformation, 0LL, 0, &ReturnLength);
  if ( v4 >= 0 )
  {
    v3 = 13;
    goto LABEL_15;
  }
  if ( v4 == -1073741820 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, ReturnLength);
    v6 = Heap;
    if ( !Heap )
    {
      v3 = 8;
      goto LABEL_15;
    }
    v7 = NtQuerySystemInformation(SystemManufacturingInformation, Heap, ReturnLength, &ReturnLength);
    if ( v7 >= 0 )
      *pbEnabled = *v6 & 1;
    else
      v3 = RtlNtStatusToDosError(v7);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  else
  {
    v3 = RtlNtStatusToDosError(v4);
  }
  v8 = v3 == 0;
  if ( v3 )
    goto LABEL_15;
LABEL_16:
  LOBYTE(v1) = v8;
  return v1;
}
