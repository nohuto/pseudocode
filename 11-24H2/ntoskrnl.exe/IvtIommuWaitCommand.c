/*
 * XREFs of IvtIommuWaitCommand
 * Callers:
 *     IvtDrainSvmPageRequests
 *     IvtFlushDeviceTbOnly
 *     IvtFlushTbInternal
 *     IvtInvalidateAllContextEntries
 *     IvtInvalidateContextEntry
 *     IvtInvalidateRemappingTableEntries
 *     IvtInvalidateScalableModePasidCache
 *     IvtLegacyFlushTbInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IvtIommuSendCommand
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IvtIommuWaitCommand(__int64 a1, int a2, int a3)
{
  unsigned __int8 CurrentIrql; // di
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // esi
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    CurrentIrql = 0;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  }
  v7 = *(_QWORD *)(a1 + 192);
  v8 = *(_QWORD *)(a1 + 200);
  v12[0] = v7;
  v12[1] = v8;
  *(_DWORD *)(a1 + 176) = 1;
  if ( a2 )
  {
    v12[0] = v7 | 0x80;
  }
  IvtIommuSendCommand(a1, v12, 1);
  v9 = 0;
  while ( 1 )
  {
    result = *(unsigned int *)(a1 + 176);
    if ( !(_DWORD)result )
    {
      break;
    }
    if ( (++v9 & dword_140FC1FBC) == 0 && qword_140FC1FC0 )
    {
      guard_dispatch_icall_no_overrides(v9);
    }
    else
    {
      _mm_pause();
    }
  }
  if ( !a3 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
