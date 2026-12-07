/*
 * XREFs of IopCheckVpbMounted
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopCompleteUnloadOrDelete
 *     IopDecrementDeviceObjectRef
 *     IopMountVolume
 *     KeAcquireQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseQueuedSpinLock
 *     KeWakeAddressAll
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopCheckVpbMounted(__int64 a1, ULONG_PTR a2, _WORD *a3, int *a4)
{
  KIRQL CurrentIrql; // si
  char *v9; // rcx
  volatile __int64 *v10; // rdx
  _QWORD *v11; // rax
  ULONG_PTR v12; // rdi
  __int16 v13; // ax
  int v14; // eax
  volatile signed __int64 **v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int8 v18; // si
  char *v19; // rcx
  volatile __int64 *v20; // rdx
  _QWORD *v21; // rax
  int v22; // eax
  volatile signed __int64 **v23; // rbx
  __int64 result; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  char v27; // r9
  UCHAR v28; // dl
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  __int64 v34; // [rsp+68h] [rbp+10h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v9 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144;
  v10 = (volatile __int64 *)*((_QWORD *)v9 + 1);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v11 = (_QWORD *)_InterlockedExchange64(v10, (__int64)v9);
    if ( v11 )
    {
      KxWaitForLockOwnerShip((__int64)v9, v11);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v9, v10);
  }
  while ( 1 )
  {
    v12 = *(_QWORD *)(a2 + 56);
    v13 = *(_WORD *)(v12 + 4);
    if ( (v13 & 1) != 0 )
    {
      if ( (v13 & 2) != 0 )
      {
        *a4 = -1073741790;
        v12 = 0LL;
      }
      else
      {
        v14 = *(_DWORD *)(v12 + 28) + 1;
        *(_DWORD *)(v12 + 28) = v14;
        if ( v14 <= 0 )
        {
          v30 = *(_QWORD *)(v12 + 8);
          if ( v30 )
          {
            IoAddTriageDumpDataBlock(v30, (PVOID)0x150);
            v31 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
            if ( v31 )
            {
              IoAddTriageDumpDataBlock(v31, (PVOID)0x150);
              IoAddTriageDumpDataBlock(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 64LL),
                (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 56LL));
            }
          }
          KeBugCheckEx(0x18u, 0LL, v12, 7uLL, *(unsigned int *)(v12 + 28));
        }
      }
      v15 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(v15);
        v16 = (__int64)*v15;
        if ( !*v15 )
        {
          if ( v15 == (volatile signed __int64 **)_InterlockedCompareExchange64(v15[1], 0LL, (signed __int64)v15) )
          {
            goto LABEL_17;
          }
          v16 = KxWaitForLockChainValid((__int64 *)v15);
        }
        *v15 = 0LL;
        v17 = (__int64)v15[1];
        if ( (((unsigned __int8)v17 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v16 + 8), v17)) & 4) != 0 )
        {
          KeWakeAddressAll(v16 + 8);
        }
      }
      else
      {
        KiReleaseQueuedSpinLockInstrumented(v15, retaddr);
      }
LABEL_17:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      if ( v12 )
      {
        return v12;
      }
      v18 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v18, 2);
      }
      v19 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160;
      v20 = (volatile __int64 *)*((_QWORD *)v19 + 1);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v21 = (_QWORD *)_InterlockedExchange64(v20, (__int64)v19);
        if ( v21 )
        {
          KxWaitForLockOwnerShip((__int64)v19, v21);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)v19, v20);
      }
      v22 = *(_DWORD *)(a2 + 4) - 1;
      *(_DWORD *)(a2 + 4) = v22;
      if ( v22 < 0 )
      {
        v32 = *(_QWORD *)(a2 + 8);
        if ( v32 )
        {
          IoAddTriageDumpDataBlock(v32, (PVOID)0x150);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 56LL));
        }
        KeBugCheckEx(0x18u, 0LL, a2, 6uLL, *(int *)(a2 + 4));
      }
      if ( !v22 && (*(_DWORD *)(*(_QWORD *)(a2 + 312) + 32LL) & 7) != 0 )
      {
        IopCompleteUnloadOrDelete((_QWORD *)a2, 0, v18);
        return v12;
      }
      v23 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
      {
        KiReleaseQueuedSpinLockInstrumented(v23, retaddr);
LABEL_30:
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
        }
        __writecr8(v18);
        return v12;
      }
      _m_prefetchw(v23);
      v25 = (__int64)*v23;
      if ( !*v23 )
      {
        if ( v23 == (volatile signed __int64 **)_InterlockedCompareExchange64(v23[1], 0LL, (signed __int64)v23) )
        {
          goto LABEL_30;
        }
        v25 = KxWaitForLockChainValid((__int64 *)v23);
      }
      *v23 = 0LL;
      v26 = (__int64)v23[1];
      if ( (((unsigned __int8)v26 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v25 + 8), v26)) & 4) != 0 )
      {
        KeWakeAddressAll(v25 + 8);
      }
      goto LABEL_30;
    }
    KeReleaseQueuedSpinLock(9uLL, CurrentIrql);
    v27 = (*(_DWORD *)(a1 + 64) & 0x10) != 0;
    v34 = 0LL;
    v28 = !*a3 && !*(_QWORD *)(a1 + 40);
    v29 = IopMountVolume((char *)a2, v28, 0, v27, (ULONG_PTR *)&v34);
    *a4 = v29;
    if ( v29 < 0 || v29 == 257 || v29 == 192 )
    {
      break;
    }
    result = v34;
    if ( v34 )
    {
      return result;
    }
    CurrentIrql = KeAcquireQueuedSpinLock(9uLL);
  }
  IopDecrementDeviceObjectRef(a2, 0, 0);
  result = 0LL;
  if ( *a4 >= 0 )
  {
    *a4 = -1073741806;
  }
  return result;
}
