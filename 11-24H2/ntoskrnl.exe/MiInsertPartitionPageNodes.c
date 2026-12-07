/*
 * XREFs of MiInsertPartitionPageNodes
 * Callers:
 *     MiInsertPartitionPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeBugCheckEx
 *     MiDeletePartitionPageNode
 *     MiFreePartitionNodePages
 *     MiIncreaseCommitLimits
 *     MiLockDynamicMemoryExclusive
 *     MiMakePartitionMemoryBlock
 *     MiMergePageNodes
 *     MiReleaseSpinLockExclusive
 *     MiUnlockDynamicMemoryExclusive
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall MiInsertPartitionPageNodes(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  unsigned __int64 v7; // rax
  int v8; // r8d
  char v9; // si
  int v10; // ecx
  bool v11; // di
  struct _KTHREAD *CurrentThread; // rdx
  char v13; // r12
  int v14; // ebp
  BOOL v15; // r8d
  int v16; // ebx
  int v17; // eax
  KIRQL v18; // al
  int v19; // eax
  __int16 v20; // r8
  KIRQL v21; // bl
  ULONG_PTR BugCheckParameter4; // [rsp+30h] [rbp-48h]
  __int64 BugCheckParameter3; // [rsp+38h] [rbp-40h]
  int v25; // [rsp+88h] [rbp+10h]
  __int64 v26; // [rsp+90h] [rbp+18h]
  __int64 BugCheckParameter2a; // [rsp+98h] [rbp+20h]

  BugCheckParameter3 = *(_QWORD *)(a3 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  v7 = RtlNumberOfSetBitsEx((__int64 *)(a3 + 32));
  v8 = *(_DWORD *)(a2 + 24);
  BugCheckParameter4 = v7;
  v9 = 1;
  v10 = v8 & 0x80;
  v11 = (v8 & 0x80) != 0 || (v8 & 0x400) != 0;
  CurrentThread = KeGetCurrentThread();
  v13 = 0;
  v26 = (__int64)CurrentThread;
  v14 = 0;
  v25 = 1;
  if ( (v8 & 0x190) == 0 )
  {
    v15 = (v8 & 1) == 0;
    v16 = 0;
    if ( !v10 )
    {
      v16 = v15;
    }
    v25 = v16;
    MiIncreaseCommitLimits(a1, v7, v7, v7, v16, 0LL);
    CurrentThread = (struct _KTHREAD *)v26;
  }
  v17 = *(_DWORD *)(a2 + 24);
  if ( (v17 & 0x20) != 0 )
  {
    a4 = 0LL;
    v13 = 1;
  }
  else if ( (v17 & 0x10) == 0 )
  {
    MiLockDynamicMemoryExclusive(a1, (__int64)CurrentThread);
    v18 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
    *(_QWORD *)(a1 + 18512) += BugCheckParameter4;
    *(_BYTE *)(a1 + 12) = 1;
    MiReleaseSpinLockExclusive((_DWORD *)(a1 + 200), v18);
  }
  if ( !v11 )
  {
    v19 = *(_DWORD *)(a2 + 24);
    v20 = v19 | 0x800;
    if ( v25 )
    {
      v20 = v19;
    }
    v14 = MiFreePartitionNodePages((unsigned __int16 *)a1, a3, v20);
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x10) == 0 )
  {
    v21 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
    v9 = MiMergePageNodes(a1, a3, a4);
    MiReleaseSpinLockExclusive((_DWORD *)(a1 + 200), v21);
    MiMakePartitionMemoryBlock(a1);
    MiUnlockDynamicMemoryExclusive(a1, v26);
  }
  if ( v14 < 0 && !v13 )
  {
    BugCheckParameter2a = (__int64)v14 << 32;
    LODWORD(BugCheckParameter2a) = *(_DWORD *)(a2 + 24);
    KeBugCheckEx(0x1Au, 0x41007uLL, BugCheckParameter2a, BugCheckParameter3, BugCheckParameter4);
  }
  if ( v9 )
  {
    MiDeletePartitionPageNode((PVOID *)a3);
  }
  return (unsigned int)v14;
}
