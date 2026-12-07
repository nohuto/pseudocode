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
  __int64 v7; // r8
  volatile signed __int64 *v8; // r12
  __int64 v9; // rdx
  _BYTE *v10; // rcx
  _KPROCESS *Process; // r13
  unsigned int v12; // ebx
  int v13; // eax
  unsigned __int64 v14; // rax
  _QWORD *v16; // r14
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int64 v19; // rdi
  __int64 v20; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  _BYTE *v22; // rsi
  struct _LIST_ENTRY *Address; // rdi
  int Flink; // edx
  int v25; // r8d
  __int64 v26; // r12
  ULONG_PTR v27; // r13
  unsigned __int64 v28; // rax
  __int64 v29; // rdi
  __int128 v30; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int64 *v31; // [rsp+80h] [rbp+18h]

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16);
  v7 = 0xFFFFF68000000000uLL;
  v8 = (volatile signed __int64 *)(((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v9 = v4 & 1;
  v31 = v8;
  v10 = (_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL);
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (v4 & 1) == 0 )
  {
LABEL_2:
    if ( v2 >= 0xFFFFF68000000000uLL && v2 <= 0xFFFFF6FFFFFFFFFFuLL && (a2 & 0x80u) != 0LL )
    {
      if ( (v4 & 1) != 0 )
      {
        if ( *v10 != 1 && *v10 != 3 && *(_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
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
    v12 = 0;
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
            LOBYTE(v13) = MI_IS_PTE_SHADOW_STACK(a2, v9, v7);
            if ( !v13 )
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
        v28 = ((unsigned __int64)a2 >> 12) & 0xFFFFFFFFFFLL;
        if ( v28 > qword_140E2DE60 || ((*(_QWORD *)(48 * v28 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
        {
          return (unsigned int)-1073741819;
        }
        v29 = a2 & 0x7FFFFFFFFFFFFFFFLL;
        if ( (MiFlags & 0x100) != 0 || (MiFlags & 0x200) != 0 )
        {
          v29 |= 0x20uLL;
        }
        MiWriteValidPteNewProtection((ULONG_PTR)v8, v29);
        if ( (MiFlags & 0x100) == 0 && (MiFlags & 0x200) == 0 )
        {
          MiFlushSingleTbEntry(v2, 0, 32);
        }
LABEL_16:
        if ( (v4 & 1) != 0 )
        {
          v22 = (_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL);
          if ( *v22 == 5 )
          {
            MiValidVirtualizationFault(a1, (__int64)v22, (unsigned __int64)v8);
          }
        }
        return v12;
      }
      *(_QWORD *)&v30 = 0LL;
      if ( (a2 & 0x200) != 0 )
      {
        v18 = MiCopyOnWrite(v2, v8, 0xFFFFFFFFFFFFFFFFuLL, 0, &v30);
        v12 = v18;
        if ( v18 < 0 )
        {
          MiSetFaultPacketDirectives(a1, v18, v30);
          return v12;
        }
        v12 = 274;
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
            v12 = MiKernelWriteToExecutableMemory(a1, a2, Process);
            if ( (v12 & 0x80000000) != 0 )
            {
              return v12;
            }
          }
        }
        v14 = ((unsigned __int64)a2 >> 12) & 0xFFFFFFFFFFLL;
        if ( v14 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v14 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
        {
          v16 = (_QWORD *)(48 * v14 - 0x220000000000LL);
          if ( MiInvalidPteConforms(v16[2]) && (v17 & 0x400) == 0 && (unsigned int)MiGetPagingFileOffset(v17) )
          {
            if ( MiPfnIsPageTable((__int64)v16) )
            {
              v26 = *(_QWORD *)(a1 + 56);
              v27 = v16[1];
              MiLockNestedPageTable(v26, v27);
              if ( !(unsigned int)MiPfnIsActivePageTable((__int64)v16) )
              {
                MiLockPageAndSetDirty((__int64)v16, 1);
              }
              MiUnlockPageTable(v26, v27);
              v8 = v31;
            }
            else
            {
              MiLockPageAndSetDirty((__int64)v16, 1);
            }
          }
          if ( (__int64)v16[5] < 0 && (v16[2] & 0x400LL) != 0 )
          {
            MiCheckAndUpdateIoAttribution((__int64)v16);
          }
        }
LABEL_15:
        MiNoFaultFound(a1, v8, v2, v4, 0, a2);
        goto LABEL_16;
      }
    }
    return (unsigned int)-1073741819;
  }
  if ( *v10 == 1 )
  {
    MiUpdatePrefetchPriority((__int64)v10, v2, 0LL);
  }
  else
  {
    if ( *v10 != 3 )
    {
      goto LABEL_2;
    }
    v19 = ((unsigned __int64)a2 >> 12) & 0xFFFFFFFFFFLL;
    if ( v19 <= qword_140E2DE60 )
    {
      v20 = 6 * v19;
      if ( ((*(_QWORD *)(48 * v19 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        MiLockVadTree(1);
        Address = MiLocateAddress(v2);
        MiUnlockVadTree(1, 0x11u);
        if ( Address )
        {
          Flink = (int)Address[3].Flink;
          v25 = Flink & 0x70;
          if ( v25 != 48
            && ((v25 - 16) & 0xFFFFFFBF) != 0
            && ((Flink & 0x200000) == 0 || (Flink & 0x800000) == 0 && (Flink & 0x180000u) < 0x100000)
            && (v25 != 64 || !(unsigned int)MiRotatedToFrameBuffer((unsigned __int64)v8)) )
          {
            MiProcessWsInSwapFault(*(_QWORD *)(a1 + 56), 8 * v20 - 0x220000000000LL, v2, 0LL);
          }
        }
      }
    }
  }
  return 0LL;
}
