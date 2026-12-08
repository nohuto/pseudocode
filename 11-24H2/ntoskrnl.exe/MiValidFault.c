/*
 * XREFs of MiValidFault
 * Callers:
 *     MiUserFault
 * Callees:
 *     KeBugCheckEx
 *     KeInvalidAccessAllowed
 *     KeIsUserVaAccessAllowed
 *     MI_IS_PTE_SHADOW_STACK
 *     MiCanGrantExecute
 *     MiCheckAndUpdateIoAttribution
 *     MiCheckSystemNxFault
 *     MiCopyOnWrite
 *     MiFlushSingleTbEntry
 *     MiGetPagingFileOffset
 *     MiInvalidPteConforms
 *     MiKernelWriteToExecutableMemory
 *     MiLocateAddress
 *     MiLockNestedPageTable
 *     MiLockPageAndSetDirty
 *     MiLockVadTree
 *     MiNoFaultFound
 *     MiPfnIsActivePageTable
 *     MiPfnIsPageTable
 *     MiProcessWsInSwapFault
 *     MiRotatedToFrameBuffer
 *     MiSetFaultPacketDirectives
 *     MiUnlockPageTable
 *     MiUnlockVadTree
 *     MiUpdatePrefetchPriority
 *     MiValidVirtualizationFault
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiValidFault(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbp
  ULONG_PTR v3; // r14
  ULONG_PTR v4; // rsi
  volatile signed __int64 *v7; // r12
  _BYTE *v8; // rcx
  _KPROCESS *Process; // r13
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int64 v12; // rax
  _QWORD *v14; // r14
  __int64 v15; // rcx
  int v16; // eax
  unsigned __int64 v17; // rdi
  __int64 v18; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  _BYTE *v20; // rsi
  struct _LIST_ENTRY *Address; // rdi
  int Flink; // edx
  int v23; // r8d
  __int64 v24; // r12
  ULONG_PTR v25; // r13
  unsigned __int64 v26; // rax
  __int64 v27; // rdi
  __int128 v28; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int64 *v29; // [rsp+80h] [rbp+18h]

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16);
  v7 = (volatile signed __int64 *)(((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v29 = v7;
  v8 = (_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL);
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (v4 & 1) == 0 )
  {
LABEL_2:
    if ( v2 >= 0xFFFFF68000000000uLL && v2 <= 0xFFFFF6FFFFFFFFFFuLL && (a2 & 0x80u) != 0LL )
    {
      if ( (v4 & 1) != 0 )
      {
        if ( *v8 != 1 && *v8 != 3 && *(_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
        {
LABEL_75:
          KeBugCheckEx(0x50u, v2, v3, v4, 8uLL);
        }
      }
      else if ( !KeInvalidAccessAllowed(v4, 0) )
      {
        goto LABEL_75;
      }
      return (unsigned int)-1073741819;
    }
    v10 = 0;
    if ( (a2 & 4) != 0 || v2 > 0x7FFFFFFEFFFFLL )
    {
      if ( (*(_DWORD *)(a1 + 80) & 0x100) == 0
        && v4
        && v2 < 0xFFFF800000000000uLL
        && (v4 & 1) == 0
        && !KeIsUserVaAccessAllowed(v4)
        && !KeInvalidAccessAllowed(v4, 0) )
      {
        KeBugCheckEx(0x50u, v2, v3, v4, 0xFuLL);
      }
      if ( (v3 & 2) == 0 )
      {
        if ( (v3 & 0x10) == 0 )
        {
          goto LABEL_7;
        }
        if ( a2 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 80) & 0x100) == 0 )
          {
            MiCheckSystemNxFault(a1, a2, 5u);
          }
LABEL_7:
          if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
          {
            LOBYTE(v11) = MI_IS_PTE_SHADOW_STACK(a2);
            if ( !v11 )
            {
              return (unsigned int)-1073741819;
            }
          }
          goto LABEL_15;
        }
        if ( !(unsigned int)MiCanGrantExecute((__int64)Process, v2) )
        {
          return (unsigned int)-1073741819;
        }
        v26 = ((unsigned __int64)a2 >> 12) & 0xFFFFFFFFFFLL;
        if ( v26 > qword_140E2DD60 || ((*(_QWORD *)(48 * v26 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
        {
          return (unsigned int)-1073741819;
        }
        v27 = a2 & 0x7FFFFFFFFFFFFFFFLL;
        if ( (MiFlags & 0x100) != 0 || (MiFlags & 0x200) != 0 )
        {
          v27 |= 0x20uLL;
        }
        MiWriteValidPteNewProtection((ULONG_PTR)v7, v27);
        if ( (MiFlags & 0x100) == 0 && (MiFlags & 0x200) == 0 )
        {
          MiFlushSingleTbEntry(v2, 0, 32);
        }
LABEL_16:
        if ( (v4 & 1) != 0 )
        {
          v20 = (_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL);
          if ( *v20 == 5 )
          {
            MiValidVirtualizationFault(a1, (__int64)v20, (unsigned __int64)v7);
          }
        }
        return v10;
      }
      *(_QWORD *)&v28 = 0LL;
      if ( (a2 & 0x200) != 0 )
      {
        v16 = MiCopyOnWrite(v2, v7, 0xFFFFFFFFFFFFFFFFuLL, 0, &v28);
        v10 = v16;
        if ( v16 < 0 )
        {
          MiSetFaultPacketDirectives(a1, v16, v28);
          return v10;
        }
        v10 = 274;
        goto LABEL_16;
      }
      if ( (a2 & 0x800) != 0 )
      {
        if ( a2 >= 0
          && (a2 & 0x42) == 0
          && (Process[1].DirectoryTableBase & 0x1000000000LL) != 0
          && v2 < 0xFFFF800000000000uLL )
        {
          CurrentThread = KeGetCurrentThread();
          if ( (*(_DWORD *)(a1 + 80) & 0x100) != 0 )
          {
            if ( (BYTE1(CurrentThread[1].Queue) & 0x10) == 0 )
            {
              return (unsigned int)-1073739997;
            }
          }
          else if ( (BYTE1(CurrentThread[1].Queue) & 0x20) == 0 )
          {
            v10 = MiKernelWriteToExecutableMemory(a1, a2, Process);
            if ( (v10 & 0x80000000) != 0 )
            {
              return v10;
            }
          }
        }
        v12 = ((unsigned __int64)a2 >> 12) & 0xFFFFFFFFFFLL;
        if ( v12 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v12 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
        {
          v14 = (_QWORD *)(48 * v12 - 0x220000000000LL);
          if ( MiInvalidPteConforms(v14[2]) && (v15 & 0x400) == 0 && (unsigned int)MiGetPagingFileOffset(v15) )
          {
            if ( MiPfnIsPageTable((__int64)v14) )
            {
              v24 = *(_QWORD *)(a1 + 56);
              v25 = v14[1];
              MiLockNestedPageTable(v24, v25);
              if ( !(unsigned int)MiPfnIsActivePageTable((__int64)v14) )
              {
                MiLockPageAndSetDirty((__int64)v14, 1);
              }
              MiUnlockPageTable(v24, v25);
              v7 = v29;
            }
            else
            {
              MiLockPageAndSetDirty((__int64)v14, 1);
            }
          }
          if ( (__int64)v14[5] < 0 && (v14[2] & 0x400LL) != 0 )
          {
            MiCheckAndUpdateIoAttribution((__int64)v14);
          }
        }
LABEL_15:
        MiNoFaultFound(a1, v7, v2, v4, 0, a2);
        goto LABEL_16;
      }
    }
    return (unsigned int)-1073741819;
  }
  if ( *v8 == 1 )
  {
    MiUpdatePrefetchPriority((__int64)v8, v2, 0LL);
  }
  else
  {
    if ( *v8 != 3 )
    {
      goto LABEL_2;
    }
    v17 = ((unsigned __int64)a2 >> 12) & 0xFFFFFFFFFFLL;
    if ( v17 <= qword_140E2DD60 )
    {
      v18 = 6 * v17;
      if ( ((*(_QWORD *)(48 * v17 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        MiLockVadTree(1);
        Address = MiLocateAddress(v2);
        MiUnlockVadTree(1, 0x11u);
        if ( Address )
        {
          Flink = (int)Address[3].Flink;
          v23 = Flink & 0x70;
          if ( v23 != 48
            && ((v23 - 16) & 0xFFFFFFBF) != 0
            && ((Flink & 0x200000) == 0 || (Flink & 0x800000) == 0 && (Flink & 0x180000u) < 0x100000)
            && (v23 != 64 || !(unsigned int)MiRotatedToFrameBuffer((unsigned __int64)v7)) )
          {
            MiProcessWsInSwapFault(*(_QWORD *)(a1 + 56), 8 * v18 - 0x220000000000LL, v2, 0LL);
          }
        }
      }
    }
  }
  return 0LL;
}
