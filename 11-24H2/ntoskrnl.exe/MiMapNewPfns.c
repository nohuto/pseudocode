/*
 * XREFs of MiMapNewPfns
 * Callers:
 *     MiAddPhysicalMemory
 * Callees:
 *     MiCreateIoPageExclusion
 *     MiGetClosestImplicitNode
 *     MiGetPteAddress
 *     MiInitializeDynamicPfns
 *     MiLockDynamicMemoryShared
 *     MiMakeZeroedPageTablesEx
 *     MiPageToNode
 *     MiPhysicalMemoryEverRemoved
 *     MiRemoveIoPageExclusion
 *     MiUnlockDynamicMemoryShared
 *     MiZeroHotAddMemory
 */

__int64 __fastcall MiMapNewPfns(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v3; // esi
  __int64 PteAddress; // r14
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // r12
  __int64 v9; // r15
  unsigned int v10; // eax
  unsigned int v11; // edx
  __int64 result; // rax
  int v13; // eax
  int ClosestImplicitNode; // eax
  int v15; // edx
  int v16; // ebx
  unsigned int v17; // r13d
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v19; // [rsp+30h] [rbp-58h] BYREF
  __int128 v20; // [rsp+38h] [rbp-50h]
  __int64 v21; // [rsp+48h] [rbp-40h]
  __int64 v22; // [rsp+50h] [rbp-38h]

  v1 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v19 = 0LL;
  v20 = 0LL;
  PteAddress = MiGetPteAddress(48 * v1 - 0x220000000000LL);
  v6 = MiGetPteAddress(v5 - 1 + 48LL * *(_QWORD *)(a1 + 24));
  v8 = *(_QWORD *)(a1 + 32);
  v9 = v6;
  v10 = *(_DWORD *)(a1 + 40);
  v11 = v10;
  if ( (v10 & 2) == 0 && (v10 & 0x400) != 0 )
  {
    result = MiZeroHotAddMemory(a1, v10);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 40) &= ~0x400u;
    v11 = *(_DWORD *)(a1 + 40);
    v7 = *(_QWORD *)(a1 + 16);
  }
  v21 = v7;
  v22 = v7 + v8 - 1;
  result = MiCreateIoPageExclusion(&v19, (v11 >> 1) & 1);
  if ( (int)result >= 0 )
  {
    if ( v8 >= 0x40000 && qword_140E3D5D0 >= 0x200000 )
    {
      if ( PteAddress != (PteAddress & 0xFFFFFFFFFFFFF000uLL) )
      {
        PteAddress &= 0xFFFFFFFFFFFFF000uLL;
      }
      if ( v9 != (v9 & 0xFFFFFFFFFFFFF000uLL) + 4088 )
      {
        v9 = (v9 & 0xFFFFFFFFFFFFF000uLL) + 4088;
      }
    }
    v13 = MiPageToNode(*(_QWORD *)(a1 + 16));
    ClosestImplicitNode = MiGetClosestImplicitNode(v13 + 1);
    v15 = *(_DWORD *)(a1 + 40);
    v16 = ClosestImplicitNode;
    v17 = ((v15 & 0x4000 | 0x2A10u) >> 4) | 0x100;
    if ( (v15 & 0x8000) == 0 )
    {
      v17 = (*(_DWORD *)(a1 + 40) & 0x4000 | 0x2A10u) >> 4;
    }
    if ( (v15 & 2) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
    }
    else
    {
      CurrentThread = 0LL;
    }
    if ( (unsigned int)MiMakeZeroedPageTablesEx(PteAddress, v9, v17, 3, v16) )
    {
      if ( !(unsigned int)MiPhysicalMemoryEverRemoved(*(_QWORD *)(a1 + 16), v8, 1) )
      {
        *(_DWORD *)(a1 + 40) |= 0x40000u;
      }
      MiInitializeDynamicPfns(
        *(_QWORD *)(a1 + 16),
        v8,
        *(_QWORD *)(a1 + 48),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 56));
      if ( CurrentThread )
      {
        MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
      }
    }
    else
    {
      if ( CurrentThread )
      {
        MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
      }
      v3 = -1073741670;
    }
    MiRemoveIoPageExclusion((__int64)&v19);
    return v3;
  }
  return result;
}
