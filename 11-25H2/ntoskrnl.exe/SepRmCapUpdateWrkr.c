/*
 * XREFs of SepRmCapUpdateWrkr
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SepBuildCapPolicyTable
 *     SepRmDereferenceCapTable
 */

void __fastcall SepRmCapUpdateWrkr(__int64 a1, __int64 a2)
{
  int v2; // ecx
  int v4; // ebp
  struct _KTHREAD *v5; // rcx
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rsi
  __int64 v9; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v11; // rax
  __int64 *v12; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 44);
  v13 = 0LL;
  v4 = SepBuildCapPolicyTable(v2, &v13);
  if ( v4 < 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v11 = KeAbPreAcquire((__int64)&SepRmCapTableLock, 0LL, 0LL);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&SepRmCapTableLock, 0LL);
    v12 = v11;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&SepRmCapTableLock, (char *)v11, (__int64)&SepRmCapTableLock);
    }
    if ( v12 )
    {
      *((_BYTE *)v12 + 10) = 1;
    }
    SepRmEnforceCap = 1;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&SepRmCapTableLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&SepRmCapTableLock);
    }
    KeAbPostRelease((ULONG_PTR)&SepRmCapTableLock);
    KeLeaveCriticalRegion();
  }
  else
  {
    if ( v13 )
    {
      *(_QWORD *)&v13[1].Flags = 1LL;
    }
    v5 = KeGetCurrentThread();
    --v5->KernelApcDisable;
    v6 = KeAbPreAcquire((__int64)&SepRmCapTableLock, 0LL, 0LL);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&SepRmCapTableLock, 0LL);
    v8 = v6;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&SepRmCapTableLock, (char *)v6, (__int64)&SepRmCapTableLock);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    v9 = SepRmCapTable;
    SepRmCapTable = (__int64)v13;
    SepRmEnforceCap = v13 != 0LL;
    if ( v13 && InitSafeBootMode == 1 )
    {
      SepRmDereferenceCapTable(SepRmCapTable);
      SepRmCapTable = 0LL;
      *(_QWORD *)(*(_QWORD *)(SepRmDefaultCap + 64) + 32LL) = SeDefaultRecoveryCapeSd;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&SepRmCapTableLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&SepRmCapTableLock);
    }
    KeAbPostRelease((ULONG_PTR)&SepRmCapTableLock);
    KeLeaveCriticalRegion();
    if ( v9 )
    {
      SepRmDereferenceCapTable(v9);
    }
  }
  *(_DWORD *)(a2 + 40) = v4;
}
