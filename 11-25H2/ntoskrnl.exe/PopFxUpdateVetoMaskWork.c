/*
 * XREFs of PopFxUpdateVetoMaskWork
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     PoFxActivateDevice
 *     PoFxIdleDevice
 *     PopFxDereferenceDevice
 *     PopPepUpdateDripsDeviceVetoMask
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopFxUpdateVetoMaskWork(__int64 P)
{
  __int64 v1; // rbp
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 *v8; // rax
  __int64 *v9; // rdi

  v1 = *(_QWORD *)(P + 16);
  v3 = KeAbPreAcquire((__int64)&PopFxUpdateDripsConstraintContext, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxUpdateDripsConstraintContext, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(
      &PopFxUpdateDripsConstraintContext,
      (char *)v3,
      (__int64)&PopFxUpdateDripsConstraintContext);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  if ( byte_140F0EBB8 )
  {
    v6 = (__int64 *)qword_140F0EBB0;
    if ( *(__int64 **)qword_140F0EBB0 != &qword_140F0EBA8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)P = &qword_140F0EBA8;
    *(_QWORD *)(P + 8) = v6;
    *v6 = P;
    qword_140F0EBB0 = P;
  }
  else
  {
    ++dword_140F0EBBC;
    KeResetEvent(&stru_140F0EBC0);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&PopFxUpdateDripsConstraintContext,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
    v7 = *(_QWORD *)(*(_QWORD *)(v1 + 48) + 32LL);
    PoFxActivateDevice(v7);
    PopPepUpdateDripsDeviceVetoMask(v1, *(_DWORD *)(P + 24));
    PoFxIdleDevice(v7);
    PopFxDereferenceDevice(v1, 2);
    ExFreePoolWithTag((PVOID)P, 'MXFP');
    ZwUpdateWnfStateData(&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED, 0LL, 0, 0LL, 0LL, 0, 0);
    v8 = KeAbPreAcquire((__int64)&PopFxUpdateDripsConstraintContext, 0LL, 0LL);
    v4 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxUpdateDripsConstraintContext, 0LL);
    v9 = v8;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx(
        &PopFxUpdateDripsConstraintContext,
        (char *)v8,
        (__int64)&PopFxUpdateDripsConstraintContext);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    if ( !--dword_140F0EBBC )
    {
      KeSetEvent(&stru_140F0EBC0, 0, 0);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
  }
  return KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
}
