/*
 * XREFs of EnumSystemFirmwareTables @ 0x180110930
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

UINT __stdcall EnumSystemFirmwareTables(
        DWORD FirmwareTableProviderSignature,
        PVOID pFirmwareTableEnumBuffer,
        DWORD BufferSize)
{
  UINT v6; // esi
  ULONG v7; // r15d
  char *Heap; // rax
  _DWORD *v9; // rdi
  int v10; // ebx
  ULONG ReturnLength; // [rsp+70h] [rbp+18h] BYREF
  char *v13; // [rsp+78h] [rbp+20h]

  ReturnLength = 0;
  v6 = 0;
  v7 = BufferSize + 16;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, BufferSize + 16);
  v9 = Heap;
  v13 = Heap;
  if ( Heap )
  {
    *(_DWORD *)Heap = FirmwareTableProviderSignature;
    *(_QWORD *)(Heap + 4) = 0LL;
    *((_DWORD *)Heap + 3) = BufferSize;
    v10 = NtQuerySystemInformation(SystemFirmwareTableInformation, Heap, v7, &ReturnLength);
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741789 )
      v6 = v9[3];
    if ( v10 >= 0 && pFirmwareTableEnumBuffer )
    {
      memcpy_0(pFirmwareTableEnumBuffer, v9 + 4, (unsigned int)v9[3]);
      v10 = 0;
    }
  }
  else
  {
    v10 = -1073741670;
  }
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  BaseSetLastNTError(v10);
  return v6;
}
