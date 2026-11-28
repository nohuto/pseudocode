/*
 * XREFs of GlobalReAlloc @ 0x1800C9B90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

HGLOBAL __stdcall GlobalReAlloc(HGLOBAL hMem, SIZE_T dwBytes, UINT uFlags)
{
  __int16 v3; // bx
  _RTL_HANDLE_TABLE_ENTRY *v5; // r14
  UINT v8; // edi
  char v9; // r12
  int v10; // esi
  int v11; // r12d
  ULONG v12; // esi
  _RTL_HANDLE_TABLE_ENTRY *v13; // rdi
  _RTL_HANDLE_TABLE_ENTRY *NextFree; // r8
  int v15; // esi
  unsigned int v16; // esi
  _RTL_HANDLE_TABLE_ENTRY *v17; // rbx
  _RTL_HANDLE_TABLE_ENTRY *v18; // rax
  __int16 Flags; // ax
  PRTL_HANDLE_TABLE_ENTRY Handle; // rdi
  SIZE_T v21; // r12
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rax
  int v23; // eax
  __int16 v24; // ax
  PVOID UserValue; // [rsp+88h] [rbp+20h] BYREF

  v3 = uFlags;
  v5 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  UserValue = 0LL;
  if ( (uFlags & 0xFFFF800D) != 0 || (uFlags & 0x180) == 0x100 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v8 = (uFlags >> 3) & 8;
  v9 = uFlags;
  RtlLockHeap(BaseHeap);
  v10 = v8 | 0x10;
  v11 = v9 & 2;
  if ( v11 )
    v10 = v8;
  v12 = v10 | 1;
  if ( ((unsigned __int8)v5 & 8) == 0 )
  {
    if ( (v3 & 0x80u) != 0 )
    {
      if ( !v11 )
        goto LABEL_45;
      UserValue = v5;
      if ( !RtlGetUserInfoHeap(BaseHeap, 1u, v5, &UserValue, 0LL) )
        goto LABEL_45;
      Handle = RtlAllocateHandle(BaseHeapHandleTablePtr, 0LL);
      if ( Handle )
      {
        v21 = RtlSizeHeap(BaseHeap, 1u, v5);
        Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(
                                            BaseHeap,
                                            v12 | 0x300 | (KernelBaseGlobalData + 0x100000),
                                            v21);
        Handle[1].NextFree = Heap;
        if ( Heap )
        {
          memmove_0(Heap, v5, v21);
          RtlFreeHeap(BaseHeap, 1u, v5);
          v5 = Handle + 1;
          Handle->Flags = 3;
          v24 = 3;
          if ( (v3 & 0x100) != 0 )
          {
            v24 = 7;
            LOWORD(Handle->Flags) = 7;
          }
          if ( ((unsigned __int16)UserValue & 0x2000) != 0 )
            LOWORD(Handle->Flags) = v24 | 0x8000;
          RtlSetUserValueHeap(BaseHeap, 1u, Handle[1].NextFree, &Handle[1]);
          goto LABEL_45;
        }
        LOWORD(Handle->Flags) = 1;
        RtlFreeHandle(BaseHeapHandleTablePtr, Handle);
        v5 = 0LL;
      }
      else
      {
        v5 = 0LL;
      }
    }
    else
    {
      v5 = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(BaseHeap, v12 | (KernelBaseGlobalData + 0x100000), v5, dwBytes);
      if ( v5 )
        goto LABEL_45;
    }
    goto LABEL_26;
  }
  v13 = v5 - 1;
  if ( !RtlIsValidHandle(BaseHeapHandleTablePtr, v5 - 1) )
  {
    RtlSetLastWin32Error(6u);
    v5 = 0LL;
    goto LABEL_45;
  }
  if ( (v3 & 0x80u) != 0 )
  {
    Flags = v13->Flags;
    if ( (v3 & 0x100) != 0 )
      LOWORD(v13->Flags) = Flags | 4;
    else
      LOWORD(v13->Flags) = Flags & 0xFFFB;
    goto LABEL_45;
  }
  NextFree = v5->NextFree;
  if ( dwBytes )
  {
    v15 = v12 | 0x300;
    if ( NextFree )
    {
      if ( v11 || !WORD1(v13->NextFree) )
        v16 = v15 & 0xFFFFFFEF;
      else
        v16 = v15 | 0x10;
      v17 = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                         BaseHeap,
                                         v16 | (KernelBaseGlobalData + 0x100000),
                                         NextFree,
                                         dwBytes);
    }
    else
    {
      v18 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v15 | (KernelBaseGlobalData + 0x100000), dwBytes);
      v17 = v18;
      if ( v18 )
        RtlSetUserValueHeap(BaseHeap, 1u, v18, v5);
    }
    if ( v17 )
    {
      v5->NextFree = v17;
      LOWORD(v13->Flags) &= ~8u;
      goto LABEL_45;
    }
    v5 = 0LL;
LABEL_26:
    RtlSetLastWin32Error(8u);
    goto LABEL_45;
  }
  v5 = 0LL;
  if ( NextFree )
  {
    if ( !v11 )
      goto LABEL_45;
    if ( WORD1(v13->NextFree) )
      goto LABEL_45;
    LOBYTE(v23) = RtlFreeHeap(BaseHeap, v12, NextFree);
    if ( !v23 )
      goto LABEL_45;
    *(_QWORD *)hMem = 0LL;
    LOWORD(v13->Flags) |= 8u;
  }
  v5 = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
LABEL_45:
  RtlUnlockHeap(BaseHeap);
  return v5;
}
