/*
 * XREFs of GetSystemFirmwareTable @ 0x1800BD910
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x1800BD270 (GetPhysicallyInstalledSystemMemory.c)
 *     GetMemoryErrorHandlingCapabilities @ 0x180181D50 (GetMemoryErrorHandlingCapabilities.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

UINT __stdcall GetSystemFirmwareTable(
        DWORD FirmwareTableProviderSignature,
        DWORD FirmwareTableID,
        PVOID pFirmwareTableBuffer,
        DWORD BufferSize)
{
  UINT v8; // esi
  ULONG v9; // r15d
  _DWORD *Heap; // rax
  _DWORD *v11; // rdi
  int v12; // ebx
  ULONG ReturnLength; // [rsp+88h] [rbp+20h] BYREF

  ReturnLength = 0;
  v8 = 0;
  v9 = BufferSize + 16;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, BufferSize + 16);
  v11 = Heap;
  if ( Heap )
  {
    *Heap = FirmwareTableProviderSignature;
    Heap[2] = FirmwareTableID;
    Heap[3] = BufferSize;
    Heap[1] = 1;
    v12 = NtQuerySystemInformation(SystemFirmwareTableInformation, Heap, v9, &ReturnLength);
    if ( (int)(v12 + 0x80000000) < 0 || v12 == -1073741789 )
      v8 = v11[3];
    if ( v12 >= 0 && pFirmwareTableBuffer )
    {
      memcpy_0(pFirmwareTableBuffer, v11 + 4, (unsigned int)v11[3]);
      v12 = 0;
    }
  }
  else
  {
    v12 = -1073741670;
  }
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  BaseSetLastNTError(v12);
  return v8;
}
