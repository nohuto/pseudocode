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

__int64 __fastcall ExpSvmDereferenceDevice(PVOID P, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v5; // ebp
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rbx
  int v9; // edx
  int v10; // r8d
  int v11; // ecx
  int v12; // eax
  _QWORD *v13; // rcx
  PVOID *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  bool v19; // zf
  int v21; // [rsp+60h] [rbp+18h] BYREF

  v21 = 0;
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
  v9 = *((_DWORD *)P + 8) - 1;
  v10 = *((_DWORD *)P + 9) - 1;
  *((_DWORD *)P + 8) = v9;
  *((_DWORD *)P + 9) = v10;
  if ( !v10 || !v9 )
  {
    v11 = 0;
    if ( !v9 )
    {
      v21 = 1;
      v11 = 1;
    }
    v12 = v11;
    if ( !v10 && !*((_BYTE *)P + 18) )
    {
      v12 = v11 | 6;
      v21 = v11 | 6;
    }
    if ( v12 )
    {
      v5 = guard_dispatch_icall_no_overrides(*((_QWORD *)P + 6), &v21);
    }
    if ( !*((_DWORD *)P + 9) )
    {
      v5 = guard_dispatch_icall_no_overrides(a2, *((_QWORD *)P + 22));
      _InterlockedAdd(&ExTbFlushActive, 0xFFFFFFFF);
      *((_BYTE *)P + 16) = 1;
    }
    if ( !*((_DWORD *)P + 8) )
    {
      v13 = *(_QWORD **)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v14 = (PVOID *)*((_QWORD *)P + 1), *v14 != P) )
      {
        __fastfail(3u);
      }
      *v14 = v13;
      v13[1] = v14;
      guard_dispatch_icall_no_overrides(*((_QWORD *)P + 6));
      ExFreePoolWithTag(P, 0);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
  v19 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v19 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v16, v15, v17, v18);
  }
  return v5;
}
