/*
 * XREFs of ObpSetCurrentProcessDeviceMap
 * Callers:
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceDeviceMap
 *     ObfDereferenceObject
 *     ObpReferenceDeviceMapFastRef
 *     PsGetCurrentServerSiloGlobals
 *     PsReferencePrimaryTokenWithTag
 *     SeGetTokenDeviceMap
 */

unsigned __int64 ObpSetCurrentProcessDeviceMap()
{
  unsigned __int64 v0; // rsi
  _KPROCESS *Process; // r15
  ULONG_PTR v2; // rax
  void *v3; // r14
  signed __int64 *CurrentServerSiloGlobals; // rax
  signed __int64 *v6; // rbp
  int v7; // edx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v9; // rbp
  __int64 *v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h]

  v0 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v2 = PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
  v3 = (void *)v2;
  if ( v2 )
  {
    v14 = *(_QWORD *)(v2 + 24);
    CurrentServerSiloGlobals = (signed __int64 *)PsGetCurrentServerSiloGlobals();
    v6 = CurrentServerSiloGlobals;
    if ( v7 != 999 || HIDWORD(v14) )
    {
      v13 = 0LL;
      if ( SeGetTokenDeviceMap((__int64)v3, &v13) < 0 )
      {
LABEL_16:
        ObfDereferenceObject(v3);
        return v0;
      }
      v0 = v13;
    }
    else
    {
      v0 = ObpReferenceDeviceMapFastRef(CurrentServerSiloGlobals);
    }
    if ( v0 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v0 + 240), 0x10uLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      CurrentThread = KeGetCurrentThread();
      v9 = (unsigned __int64 *)(v6 + 15);
      --CurrentThread->SpecialApcDisable;
      v10 = KeAbPreAcquire((__int64)v9, 0LL, 0LL);
      v11 = v10;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v9, (char *)v10, (__int64)v9);
      }
      if ( v11 )
      {
        *((_BYTE *)v11 + 10) = 1;
      }
      v12 = _InterlockedExchange64((volatile __int64 *)&Process[1].FreezeCount, v0 | 0xF);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      KeLeaveGuardedRegion();
      if ( v12 )
      {
        ObDereferenceDeviceMap((volatile signed __int64 *)(v12 & 0xFFFFFFFFFFFFFFF0uLL), (v12 & 0xF) + 1);
      }
    }
    goto LABEL_16;
  }
  return v0;
}
