/*
 * XREFs of IopIncrementDeviceObjectRefCount
 * Callers:
 *     IoCreateStreamFileObjectEx2
 *     IopCompleteUnloadOrDelete
 *     IopDeleteFile
 *     IopMountVolume
 *     IopShutdownBaseFileSystems
 *     IoRegisterFileSystem
 *     PnpMarkDeviceForRemove
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     KeWakeAddressAll
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopIncrementDeviceObjectRefCount(ULONG_PTR BugCheckParameter2, char a2)
{
  int v3; // ebx
  unsigned __int8 CurrentIrql; // bp
  char *v6; // rcx
  volatile __int64 *v7; // r8
  _QWORD *v8; // rdx
  volatile signed __int64 **v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    v3 = *(_DWORD *)(BugCheckParameter2 + 4) + 1;
    *(_DWORD *)(BugCheckParameter2 + 4) = v3;
    goto LABEL_3;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v6 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160;
  v7 = (volatile __int64 *)*((_QWORD *)v6 + 1);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v8 = (_QWORD *)_InterlockedExchange64(v7, (__int64)v6);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)v6, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v6, v7);
  }
  v3 = ++*(_DWORD *)(BugCheckParameter2 + 4);
  v9 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(v9, retaddr);
    goto LABEL_16;
  }
  _m_prefetchw(v9);
  v10 = (__int64)*v9;
  if ( *v9 )
  {
LABEL_14:
    *v9 = 0LL;
    v11 = (__int64)v9[1];
    if ( (((unsigned __int8)v11 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v10 + 8), v11)) & 4) != 0 )
    {
      KeWakeAddressAll(v10 + 8);
    }
    goto LABEL_16;
  }
  if ( v9 != (volatile signed __int64 **)_InterlockedCompareExchange64(v9[1], 0LL, (signed __int64)v9) )
  {
    v10 = KxWaitForLockChainValid((__int64 *)v9);
    goto LABEL_14;
  }
LABEL_16:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
LABEL_3:
  if ( v3 <= 0 )
  {
    v12 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v12 )
    {
      IoAddTriageDumpDataBlock(v12, (PVOID)0x150);
      IoAddTriageDumpDataBlock(
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
        (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL));
    }
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 6uLL, *(int *)(BugCheckParameter2 + 4));
  }
  return (unsigned int)v3;
}
