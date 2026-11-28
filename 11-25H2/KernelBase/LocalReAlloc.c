/*
 * XREFs of LocalReAlloc @ 0x1800B8910
 * Callers:
 *     BaseDllFormatMessage @ 0x1800B8300 (BaseDllFormatMessage.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalReAlloc(HLOCAL hMem, SIZE_T uBytes, UINT uFlags)
{
  char v3; // bl
  _RTL_HANDLE_TABLE_ENTRY *v5; // rdi
  UINT v7; // r14d
  UINT v8; // esi
  UINT v9; // r15d
  int v10; // esi
  _RTL_HANDLE_TABLE_ENTRY *NextFree; // r8
  int v12; // esi
  _RTL_HANDLE_TABLE_ENTRY *v13; // rbx
  unsigned int v14; // esi
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rsi
  _RTL_HANDLE_TABLE_ENTRY *v16; // rax
  __int16 Flags; // ax
  int v18; // eax
  _RTL_HANDLE_TABLE_ENTRY *v20; // [rsp+78h] [rbp+20h]

  v3 = uFlags;
  v5 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  if ( (uFlags & 0xFFFFF00D) == 0 )
  {
    v7 = uFlags & 0xF00;
    if ( (uFlags & 0xF00) == 0 || (uFlags & 0x80u) != 0 )
    {
      v8 = (uFlags >> 3) & 8 | 0x10;
      v9 = uFlags & 2;
      if ( (uFlags & 2) != 0 )
        v8 = (uFlags >> 3) & 8;
      RtlLockHeap(BaseHeap);
      v10 = v8 | 1;
      if ( ((unsigned __int8)v5 & 8) != 0 )
      {
        v20 = v5 - 1;
        if ( !RtlIsValidHandle(&BaseHeapHandleTable, v5 - 1) )
        {
          RtlSetLastWin32Error(6u);
          v5 = 0LL;
          goto LABEL_34;
        }
        if ( v3 < 0 )
        {
          Flags = v20->Flags;
          if ( v7 )
            LOWORD(v20->Flags) = Flags | 4;
          else
            LOWORD(v20->Flags) = Flags & 0xFFFB;
          goto LABEL_34;
        }
        NextFree = v5->NextFree;
        if ( !uBytes )
        {
          v5 = 0LL;
          if ( NextFree )
          {
            if ( !v9 )
              goto LABEL_34;
            if ( WORD1(v20->NextFree) )
              goto LABEL_34;
            LOBYTE(v18) = RtlFreeHeap(BaseHeap, v10 | 1, NextFree);
            if ( !v18 )
              goto LABEL_34;
            *(_QWORD *)hMem = 0LL;
            LOWORD(v20->Flags) |= 8u;
          }
          v5 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
LABEL_34:
          RtlUnlockHeap(BaseHeap);
          return v5;
        }
        v12 = v10 | 0x300;
        if ( NextFree )
        {
          v13 = v5 - 1;
          if ( v9 || !WORD1(v20->NextFree) )
            v14 = v12 & 0xFFFFFFEF;
          else
            v14 = v12 | 0x10;
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                              BaseHeap,
                                              v14 | (KernelBaseGlobalData + 1310720),
                                              NextFree,
                                              uBytes);
        }
        else
        {
          v16 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v12 | (KernelBaseGlobalData + 1310720), uBytes);
          Heap = v16;
          if ( v16 )
            RtlSetUserValueHeap(BaseHeap, 1u, v16, v5);
          v13 = v5 - 1;
        }
        if ( Heap )
        {
          v5->NextFree = Heap;
          LOWORD(v13->Flags) &= ~8u;
          goto LABEL_34;
        }
        v5 = 0LL;
      }
      else
      {
        if ( v3 < 0 )
          goto LABEL_34;
        v5 = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(BaseHeap, v10 | (KernelBaseGlobalData + 1310720), v5, uBytes);
        if ( v5 )
          goto LABEL_34;
      }
      RtlSetLastWin32Error(8u);
      goto LABEL_34;
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
