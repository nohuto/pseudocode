/*
 * XREFs of GetSystemFirmwareTable @ 0x1800BC3B0
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x1800BBC50 (GetPhysicallyInstalledSystemMemory.c)
 *     GetMemoryErrorHandlingCapabilities @ 0x1801822B0 (GetMemoryErrorHandlingCapabilities.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

UINT __stdcall GetSystemFirmwareTable(
        DWORD FirmwareTableProviderSignature,
        DWORD FirmwareTableID,
        PVOID pFirmwareTableBuffer,
        DWORD BufferSize)
{
  ULONG v8; // r14d
  _DWORD *Heap; // rax
  _DWORD *v10; // rbx
  int v11; // eax
  int v13; // [rsp+20h] [rbp-28h]
  UINT v14; // [rsp+24h] [rbp-24h]
  ULONG ReturnLength; // [rsp+68h] [rbp+20h] BYREF

  ReturnLength = 0;
  v14 = 0;
  v8 = BufferSize + 16;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, BufferSize + 16);
  v10 = Heap;
  if ( !Heap )
  {
    v11 = -1073741670;
LABEL_3:
    v13 = v11;
    goto LABEL_11;
  }
  *Heap = FirmwareTableProviderSignature;
  Heap[2] = FirmwareTableID;
  Heap[3] = BufferSize;
  Heap[1] = 1;
  v11 = NtQuerySystemInformation(SystemFirmwareTableInformation, Heap, v8, &ReturnLength);
  v13 = v11;
  if ( (int)(v11 + 0x80000000) < 0 || v11 == -1073741789 )
    v14 = v10[3];
  if ( v11 >= 0 && pFirmwareTableBuffer )
  {
    memcpy_0(pFirmwareTableBuffer, v10 + 4, (unsigned int)v10[3]);
    v11 = 0;
    goto LABEL_3;
  }
LABEL_11:
  if ( v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v11 = v13;
  }
  BaseSetLastNTError(v11);
  return v14;
}
