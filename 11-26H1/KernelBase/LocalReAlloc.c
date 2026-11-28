/*
 * XREFs of LocalReAlloc @ 0x1800B8CA0
 * Callers:
 *     BaseDllFormatMessage @ 0x1800B86A0 (BaseDllFormatMessage.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalReAlloc(HLOCAL hMem, SIZE_T uBytes, UINT uFlags)
{
  char v3; // bl
  _RTL_HANDLE_TABLE_ENTRY *v5; // rsi
  UINT v6; // r14d
  int v7; // edi
  UINT v8; // r15d
  int v9; // edi
  _RTL_HANDLE_TABLE_ENTRY *v10; // r13
  _RTL_HANDLE_TABLE_ENTRY *NextFree; // r8
  int v12; // edi
  unsigned int v13; // edi
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rbx
  _RTL_HANDLE_TABLE_ENTRY *v15; // rax
  __int16 Flags; // ax
  int v17; // eax

  v3 = uFlags;
  v5 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  if ( (uFlags & 0xFFFFF00D) == 0 )
  {
    v6 = uFlags & 0xF00;
    if ( (uFlags & 0xF00) == 0 || (uFlags & 0x80u) != 0 )
    {
      v7 = (uFlags & 0x40) != 0 ? 8 : 0;
      v8 = uFlags & 2;
      if ( (uFlags & 2) == 0 )
      {
        v7 = 24;
        if ( (uFlags & 0x40) == 0 )
          v7 = 16;
      }
      RtlLockHeap(BaseHeap);
      v9 = v7 | 1;
      if ( ((unsigned __int8)v5 & 8) != 0 )
      {
        v10 = v5 - 1;
        if ( !RtlIsValidHandle(&BaseHeapHandleTable, v5 - 1) )
        {
          RtlSetLastWin32Error(6u);
          v5 = 0LL;
          goto LABEL_34;
        }
        if ( v3 < 0 )
        {
          Flags = v10->Flags;
          if ( v6 )
            LOWORD(v10->Flags) = Flags | 4;
          else
            LOWORD(v10->Flags) = Flags & 0xFFFB;
          goto LABEL_34;
        }
        NextFree = v5->NextFree;
        if ( !uBytes )
        {
          v5 = 0LL;
          if ( NextFree )
          {
            if ( v8 )
            {
              if ( !*((_WORD *)hMem - 3) )
              {
                LOBYTE(v17) = RtlFreeHeap(BaseHeap, v9 | 1, NextFree);
                if ( v17 )
                {
                  *(_QWORD *)hMem = 0LL;
                  LOWORD(v10->Flags) |= 8u;
                  v5 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
                }
              }
            }
          }
          else
          {
            v5 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
          }
          goto LABEL_34;
        }
        v12 = v9 | 0x300;
        if ( NextFree )
        {
          if ( v8 || !WORD1(v5[-1].NextFree) )
            v13 = v12 & 0xFFFFFFEF;
          else
            v13 = v12 | 0x10;
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                              BaseHeap,
                                              v13 | (KernelBaseGlobalData + 1310720),
                                              NextFree,
                                              uBytes);
        }
        else
        {
          v15 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v12 | (KernelBaseGlobalData + 1310720), uBytes);
          Heap = v15;
          if ( v15 )
            RtlSetUserValueHeap(BaseHeap, 1u, v15, v5);
        }
        if ( Heap )
        {
          v5->NextFree = Heap;
          LOWORD(v10->Flags) &= ~8u;
          goto LABEL_34;
        }
        v5 = 0LL;
      }
      else
      {
        if ( v3 < 0 )
          goto LABEL_34;
        v5 = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(BaseHeap, v9 | (KernelBaseGlobalData + 1310720), v5, uBytes);
        if ( v5 )
          goto LABEL_34;
      }
      RtlSetLastWin32Error(8u);
LABEL_34:
      RtlUnlockHeap(BaseHeap);
      return v5;
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
