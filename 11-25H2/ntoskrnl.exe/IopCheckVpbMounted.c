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

__int64 __fastcall IopCheckVpbMounted(__int64 a1, struct _DEVICE_OBJECT *a2, UNICODE_STRING *a3, int *a4)
{
  KIRQL CurrentIrql; // si
  char *v9; // rcx
  volatile __int64 *v10; // rdx
  _QWORD *v11; // rax
  PVPB Vpb; // rdi
  USHORT Flags; // ax
  int v14; // eax
  volatile signed __int64 **v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int8 v18; // si
  char *v19; // rcx
  volatile __int64 *v20; // rdx
  _QWORD *v21; // rax
  LONG v22; // eax
  volatile signed __int64 **v23; // rbx
  __int64 result; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  char v27; // r9
  UCHAR v28; // dl
  int v29; // eax
  __int64 DeviceObject; // rcx
  __int64 DriverObject; // rcx
  struct _DRIVER_OBJECT *v32; // rcx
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
    Vpb = a2->Vpb;
    Flags = Vpb->Flags;
    if ( (Flags & 1) != 0 )
    {
      if ( (Flags & 2) != 0 )
      {
        *a4 = -1073741790;
        Vpb = 0LL;
      }
      else
      {
        v14 = Vpb->ReferenceCount + 1;
        Vpb->ReferenceCount = v14;
        if ( v14 <= 0 )
        {
          DeviceObject = (__int64)Vpb->DeviceObject;
          if ( DeviceObject )
          {
            IoAddTriageDumpDataBlock(DeviceObject, (PVOID)0x150);
            DriverObject = (__int64)Vpb->DeviceObject->DriverObject;
            if ( DriverObject )
            {
              IoAddTriageDumpDataBlock(DriverObject, (PVOID)0x150);
              IoAddTriageDumpDataBlock(
                (__int64)Vpb->DeviceObject->DriverObject->DriverName.Buffer,
                (PVOID)Vpb->DeviceObject->DriverObject->DriverName.Length);
            }
          }
          KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Vpb, 7uLL, Vpb->ReferenceCount);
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
      if ( Vpb )
      {
        return (__int64)Vpb;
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
      v22 = a2->ReferenceCount - 1;
      a2->ReferenceCount = v22;
      if ( v22 < 0 )
      {
        v32 = a2->DriverObject;
        if ( v32 )
        {
          IoAddTriageDumpDataBlock((__int64)v32, (PVOID)0x150);
          IoAddTriageDumpDataBlock(
            (__int64)a2->DriverObject->DriverName.Buffer,
            (PVOID)a2->DriverObject->DriverName.Length);
        }
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)a2, 6uLL, a2->ReferenceCount);
      }
      if ( !v22 && (a2->DeviceObjectExtension->ExtensionFlags & 7) != 0 )
      {
        IopCompleteUnloadOrDelete((ULONG_PTR)a2, 0, v18);
        return (__int64)Vpb;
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
        return (__int64)Vpb;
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
    v28 = !a3->Length && !*(_QWORD *)(a1 + 40);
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
  IopDecrementDeviceObjectRef((ULONG_PTR)a2, 0, 0);
  result = 0LL;
  if ( *a4 >= 0 )
  {
    *a4 = -1073741806;
  }
  return result;
}
