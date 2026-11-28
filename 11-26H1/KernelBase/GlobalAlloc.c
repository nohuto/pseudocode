/*
 * XREFs of GlobalAlloc @ 0x18007A390
 * Callers:
 *     CreateDBWinMutex @ 0x180079EA0 (CreateDBWinMutex.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HGLOBAL __stdcall GlobalAlloc(UINT uFlags, SIZE_T dwBytes)
{
  SIZE_T v2; // rsi
  __int16 v3; // bx
  UINT v4; // edi
  int v5; // ecx
  PVOID Heap; // rbx
  _RTL_HANDLE_TABLE_ENTRY *v8; // r12
  _RTL_HANDLE_TABLE_ENTRY *v9; // r14
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v11; // r15
  int v12; // eax
  _RTL_HANDLE_TABLE_ENTRY *v13; // rax
  __int16 v14; // di
  __int16 v15; // ax

  v2 = dwBytes;
  v3 = uFlags;
  if ( (uFlags & 0xFFFF808D) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v4 = uFlags & 0x40;
  v5 = v4 != 0 ? 8 : 0;
  if ( (v3 & 2) == 0 )
  {
    if ( (v3 & 0x2000) != 0 )
    {
      v5 = 1032;
      if ( !v4 )
        v5 = 1024;
    }
    if ( !dwBytes )
      v2 = 1LL;
    Heap = RtlAllocateHeap(BaseHeap, v5 | (KernelBaseGlobalData + 0x100000), v2);
    if ( !Heap )
      RtlSetLastWin32Error(8u);
    return Heap;
  }
  v8 = 0LL;
  v9 = 0LL;
  RtlLockHeap(BaseHeap);
  Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
  v11 = Handle;
  if ( Handle )
  {
    v8 = Handle + 1;
    if ( v2 )
    {
      v12 = 777;
      if ( !v4 )
        v12 = 769;
      v13 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v12 | (KernelBaseGlobalData + 0x100000), v2);
      v9 = v13;
      v14 = 1;
      if ( v13 )
      {
        RtlSetUserValueHeap(BaseHeap, 1u, v13, v8);
      }
      else
      {
        LOWORD(v11->Flags) = 1;
        RtlFreeHandle(&BaseHeapHandleTable, v11);
        v11 = 0LL;
        RtlSetLastWin32Error(8u);
      }
      goto LABEL_20;
    }
  }
  else
  {
    RtlSetLastWin32Error(8u);
  }
  v14 = 1;
LABEL_20:
  RtlUnlockHeap(BaseHeap);
  if ( v11 )
  {
    v11[1].NextFree = v9;
    if ( v9 )
    {
      v15 = 5;
    }
    else
    {
      v14 = 9;
      v15 = 13;
    }
    if ( (v3 & 0x100) != 0 )
      v14 = v15;
    LOWORD(v11->Flags) = v14 | 2;
    if ( (v3 & 0x2000) != 0 )
      LOWORD(v11->Flags) = v14 | 0x8002;
    return v8;
  }
  return v9;
}
