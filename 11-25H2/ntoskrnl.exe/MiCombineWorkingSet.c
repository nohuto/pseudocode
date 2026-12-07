/*
 * XREFs of MiCombineWorkingSet
 * Callers:
 *     MiCombineIdenticalPages
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAllocatePool
 *     MiLockWorkingSetShared
 *     MiProcessCrcList
 *     MiProcessSuitableForCombining
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiCombineWorkingSet(__int64 a1)
{
  __int64 v2; // r14
  unsigned int v3; // ebx
  int v4; // r12d
  void *v5; // rsi
  __int64 v6; // rdi
  int v7; // r15d
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  ULONG_PTR v12; // rdi
  PVOID Pool; // rax
  __int128 v15; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v16; // [rsp+38h] [rbp-D0h]
  PVOID v17; // [rsp+48h] [rbp-C0h]
  int v18; // [rsp+58h] [rbp-B0h] BYREF
  char v19; // [rsp+60h] [rbp-A8h]
  unsigned __int8 v20; // [rsp+61h] [rbp-A7h]
  __int64 v21; // [rsp+78h] [rbp-90h]
  __int64 v22; // [rsp+88h] [rbp-80h]
  __int64 (__fastcall *v23)(__int64, __int64, __int64); // [rsp+100h] [rbp-8h]
  __int64 (__fastcall *v24)(__int64); // [rsp+108h] [rbp+0h]
  __int128 *v25; // [rsp+110h] [rbp+8h]
  struct _KTHREAD *v26; // [rsp+148h] [rbp+40h]

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  memset_0(&v18, 0, 0xC0uLL);
  v2 = *(_QWORD *)(a1 + 112);
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 140);
  v5 = 0LL;
  v6 = v2 - 1024;
  v7 = 4;
  CurrentThread = KeGetCurrentThread();
  if ( (*(_DWORD *)(v2 + 184) & 0xF) != 0 )
  {
    v6 = 0LL;
  }
  v26 = CurrentThread;
  v20 = MiLockWorkingSetShared(v2);
  if ( !v6 || MiProcessSuitableForCombining(v6, v9, v10) )
  {
    v11 = *(_QWORD *)(v2 + 152);
    if ( v11 )
    {
      v12 = (40 * v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      while ( 1 )
      {
        Pool = MiAllocatePool(0x40uLL, v12, 1836405581);
        v5 = Pool;
        if ( Pool )
        {
          break;
        }
        v12 >>= 1;
        if ( v12 < 0x10000 )
        {
          goto LABEL_11;
        }
      }
      v22 = -1LL;
      *((_QWORD *)&v16 + 1) = a1;
      v17 = Pool;
      v25 = &v15;
      v23 = MiCombinePte;
      *(_QWORD *)&v16 = v12 / 0x28;
      LODWORD(v15) = v4;
      v21 = v2;
      v24 = MiCombineWorkingSetTail;
      v18 = 6;
      v19 = 7;
      v7 = MiWalkPageTables((__int64)&v18);
    }
  }
LABEL_11:
  MiUnlockWorkingSetShared(v2, v20);
  if ( v5 )
  {
    if ( *((_QWORD *)&v15 + 1) )
    {
      MiProcessCrcList(
        *((__int64 *)&v16 + 1),
        v5,
        *((size_t *)&v15 + 1),
        *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v26->IdealProcessor) + 192LL) + 138LL));
    }
    ExFreePoolWithTag(v5, 0);
  }
  if ( v7 == 5 )
  {
    return (unsigned int)-1073741248;
  }
  return v3;
}
