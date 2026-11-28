/*
 * XREFs of GlobalReAlloc @ 0x1800CB620
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

HGLOBAL __stdcall GlobalReAlloc(HGLOBAL hMem, SIZE_T dwBytes, UINT uFlags)
{
  char v3; // bl
  _RTL_HANDLE_TABLE_ENTRY *v4; // rsi
  UINT v5; // r14d
  int v6; // edi
  UINT v7; // r12d
  int v8; // r15d
  int v9; // r13d
  ULONG v10; // edi
  _RTL_HANDLE_TABLE_ENTRY *NextFree; // r8
  int v12; // r15d
  unsigned int v13; // r15d
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rbx
  _RTL_HANDLE_TABLE_ENTRY *v15; // rax
  __int16 Flags; // cx
  PRTL_HANDLE_TABLE_ENTRY Handle; // rbx
  SIZE_T v18; // r12
  _RTL_HANDLE_TABLE_ENTRY *v19; // rax
  void **v20; // rbx
  int v21; // eax
  __int16 v22; // ax
  PVOID UserValue; // [rsp+38h] [rbp-40h] BYREF
  _RTL_HANDLE_TABLE_ENTRY *v25; // [rsp+40h] [rbp-38h]
  SIZE_T Size; // [rsp+48h] [rbp-30h]
  _RTL_HANDLE_TABLE_ENTRY *v27; // [rsp+98h] [rbp+20h]

  v3 = uFlags;
  Size = dwBytes;
  v4 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  UserValue = 0LL;
  if ( (uFlags & 0xFFFF800D) == 0 )
  {
    v5 = uFlags & 0x100;
    if ( (uFlags & 0x100) == 0 || (uFlags & 0x80u) != 0 )
    {
      v25 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
      v6 = (uFlags & 0x40) != 0 ? 8 : 0;
      v7 = uFlags & 2;
      if ( (uFlags & 2) == 0 )
      {
        v6 = 24;
        if ( (uFlags & 0x40) == 0 )
          v6 = 16;
      }
      v8 = v6;
      v9 = v6;
      RtlLockHeap(BaseHeap);
      v10 = v6 | 1;
      if ( ((unsigned __int8)v4 & 8) != 0 )
      {
        v27 = v4 - 1;
        if ( !RtlIsValidHandle(BaseHeapHandleTablePtr, v4 - 1) )
        {
          RtlSetLastWin32Error(6u);
          v4 = 0LL;
          goto LABEL_45;
        }
        if ( v3 < 0 )
        {
          Flags = v27->Flags;
          if ( v5 )
            LOWORD(v27->Flags) = Flags | 4;
          else
            LOWORD(v27->Flags) = Flags & 0xFFFB;
          goto LABEL_45;
        }
        NextFree = v4->NextFree;
        if ( !Size )
        {
          v4 = 0LL;
          if ( NextFree )
          {
            if ( v7 )
            {
              v20 = (void **)v25;
              if ( !WORD1(v25[-1].NextFree) )
              {
                LOBYTE(v21) = RtlFreeHeap(BaseHeap, v10, NextFree);
                if ( v21 )
                {
                  v25->NextFree = 0LL;
                  LOWORD(v27->Flags) |= 8u;
                  v4 = (_RTL_HANDLE_TABLE_ENTRY *)v20;
                }
              }
            }
          }
          else
          {
            v4 = v25;
          }
          goto LABEL_45;
        }
        v12 = v8 | 0x301;
        if ( NextFree )
        {
          if ( v7 || !WORD1(v4[-1].NextFree) )
            v13 = v12 & 0xFFFFFFEF;
          else
            v13 = v9 | 0x311;
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                              BaseHeap,
                                              v13 | (KernelBaseGlobalData + 0x100000),
                                              NextFree,
                                              Size);
        }
        else
        {
          v15 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(
                                             BaseHeap,
                                             v9 | (KernelBaseGlobalData + 0x100000) | 0x301,
                                             Size);
          Heap = v15;
          if ( v15 )
            RtlSetUserValueHeap(BaseHeap, 1u, v15, v4);
        }
        if ( Heap )
        {
          v4->NextFree = Heap;
          LOWORD(v27->Flags) &= ~8u;
LABEL_45:
          RtlUnlockHeap(BaseHeap);
          return v4;
        }
      }
      else
      {
        if ( v3 >= 0 )
        {
          v4 = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                            BaseHeap,
                                            v8 | (KernelBaseGlobalData + 0x100000) | 1,
                                            v4,
                                            Size);
          if ( v4 )
            goto LABEL_45;
LABEL_27:
          RtlSetLastWin32Error(8u);
          goto LABEL_45;
        }
        if ( !v7 )
          goto LABEL_45;
        UserValue = v4;
        if ( !RtlGetUserInfoHeap(BaseHeap, 1u, v4, &UserValue, 0LL) )
          goto LABEL_45;
        Handle = RtlAllocateHandle(BaseHeapHandleTablePtr, 0LL);
        if ( Handle )
        {
          v18 = RtlSizeHeap(BaseHeap, 1u, v4);
          v19 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(
                                             BaseHeap,
                                             v9 | (KernelBaseGlobalData + 0x100000) | 0x301,
                                             v18);
          Handle[1].NextFree = v19;
          if ( v19 )
          {
            memmove_0(v19, v4, v18);
            RtlFreeHeap(BaseHeap, 1u, v4);
            v4 = Handle + 1;
            Handle->Flags = 3;
            v22 = 3;
            if ( v5 )
            {
              v22 = 7;
              LOWORD(Handle->Flags) = 7;
            }
            if ( ((unsigned __int16)UserValue & 0x2000) != 0 )
              LOWORD(Handle->Flags) = v22 | 0x8000;
            RtlSetUserValueHeap(BaseHeap, 1u, Handle[1].NextFree, &Handle[1]);
            goto LABEL_45;
          }
          LOWORD(Handle->Flags) = 1;
          RtlFreeHandle(BaseHeapHandleTablePtr, Handle);
          v4 = 0LL;
          goto LABEL_27;
        }
      }
      v4 = 0LL;
      goto LABEL_27;
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
