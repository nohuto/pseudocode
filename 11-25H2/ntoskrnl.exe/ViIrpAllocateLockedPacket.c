/*
 * XREFs of ViIrpAllocateLockedPacket
 * Callers:
 *     VfIoAllocateIrp1
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoInitializeIrp
 *     ObfReferenceObjectWithTag
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 *     VfHandlePoolAlloc
 *     VfPacketCreateAndLock
 */

_DWORD *__fastcall ViIrpAllocateLockedPacket(CCHAR a1, int a2, __int64 a3)
{
  _DWORD *v4; // rbx
  unsigned int v5; // ebp
  _KPROCESS *Process; // rsi
  USHORT v8; // r9
  USHORT v9; // r15
  IRP *Pool2; // rax
  IRP *v11; // rdi
  _DWORD *v12; // rax

  v4 = 0LL;
  v5 = 0;
  Process = 0LL;
  v8 = 72 * a1 + 208;
  v9 = v8;
  if ( (VfRuleClasses & 1) != 0 )
  {
    Pool2 = (IRP *)VfHandlePoolAlloc(
                     NonPagedPool,
                     POOL_FLAG_NON_PAGED|POOL_FLAG_TAGGED_VA,
                     v8,
                     '+prI',
                     LowPoolPriority,
                     &VfExtendedParameters,
                     1u,
                     a3);
  }
  else
  {
    Pool2 = (IRP *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, '+prI');
  }
  v11 = Pool2;
  if ( Pool2 )
  {
    if ( a2
      && (v5 = 4096,
          Process = KeGetCurrentThread()->ApcState.Process,
          (int)PsChargeProcessNonPagedPoolQuota((__int64)Process, 0x1000uLL) < 0) )
    {
      ExFreePoolWithTag(v11, 0);
    }
    else
    {
      IoInitializeIrp(v11, v9, a1);
      v12 = VfPacketCreateAndLock((unsigned __int64)v11);
      v4 = v12;
      if ( v12 )
      {
        v12[14] |= 0x200008u;
        _InterlockedIncrement(v12 + 5);
        ++v12[6];
        v11->Flags |= 0x40000000u;
        if ( a2 )
        {
          v11->AllocationFlags |= 1u;
          v12[21] = v5;
          *((_QWORD *)v12 + 11) = Process;
          ObfReferenceObjectWithTag(Process, 'IfrV');
        }
      }
      else
      {
        ExFreePoolWithTag(v11, 0);
        if ( a2 )
        {
          PsReturnProcessNonPagedPoolQuota((ULONG_PTR)Process, v5);
        }
      }
    }
  }
  return v4;
}
