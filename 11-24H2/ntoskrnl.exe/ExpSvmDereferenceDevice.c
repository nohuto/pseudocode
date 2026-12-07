/*
 * XREFs of ExpSvmDereferenceDevice
 * Callers:
 *     ExFreeSvmAsid
 *     ExpShareAddressSpaceWithDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall ExpSvmDereferenceDevice(_DWORD *P, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v5; // ebp
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rbx
  int v9; // edx
  int v10; // r8d
  int v11; // eax
  _QWORD *v12; // rcx
  PVOID *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  bool v18; // zf

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  --CurrentThread->SpecialApcDisable;
  v6 = KeAbPreAcquire((__int64)&ExpAtsSvmDeviceListLock, 0LL, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, (char *)v6, (__int64)&ExpAtsSvmDeviceListLock);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  v9 = P[8] - 1;
  v10 = P[9] - 1;
  P[8] = v9;
  P[9] = v10;
  if ( !v10 || !v9 )
  {
    v11 = v9 == 0;
    if ( !v10 && !*((_BYTE *)P + 18) )
    {
      v11 = (v9 == 0) | 6;
    }
    if ( v11 )
    {
      v5 = guard_dispatch_icall_no_overrides(*((_QWORD *)P + 6));
    }
    if ( !P[9] )
    {
      v5 = guard_dispatch_icall_no_overrides(a2);
      _InterlockedAdd(&ExTbFlushActive, 0xFFFFFFFF);
      *((_BYTE *)P + 16) = 1;
    }
    if ( !P[8] )
    {
      v12 = *(_QWORD **)P;
      if ( *(_DWORD **)(*(_QWORD *)P + 8LL) != P || (v13 = (PVOID *)*((_QWORD *)P + 1), *v13 != P) )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      v12[1] = v13;
      guard_dispatch_icall_no_overrides(*((_QWORD *)P + 6));
      ExFreePoolWithTag(P, 0);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
  v18 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v18 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v15, v14, v16, v17);
  }
  return v5;
}
