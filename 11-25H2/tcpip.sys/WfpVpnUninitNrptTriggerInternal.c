/*
 * XREFs of WfpVpnUninitNrptTriggerInternal
 * Callers:
 *     WfpVpnInitNrptTriggers
 *     WfpVpnUninitNrptTriggers
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpVpnResetNrptTriggerInternal
 */

void __fastcall WfpVpnUninitNrptTriggerInternal(char a1, volatile signed __int32 *a2, HANDLE a3)
{
  char v6; // r14
  __int64 v7; // rcx
  _BYTE *v8; // rbp
  _BYTE *v9; // rax
  volatile signed __int32 *v10; // rdi
  PVOID *v11; // rdi
  _KEVENT *v12; // rcx
  _LOCK_STATE_EX v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  v6 = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v13);
  if ( a2 )
  {
    v14 = (__int64)a2;
    v10 = a2;
    v9 = a2;
    v8 = a2;
    v7 = (__int64)a2;
  }
  else
  {
    v7 = nrptTriggerContext;
    nrptTriggerContext = 0LL;
    v8 = (_BYTE *)v7;
    a3 = nrpEventThreadHandle;
    v9 = (_BYTE *)v7;
    nrpEventThreadHandle = 0LL;
    v10 = (volatile signed __int32 *)v7;
    v14 = v7;
    a2 = (volatile signed __int32 *)v7;
    if ( !v7 )
    {
      WfpReleaseFastWriteLock(&vpnTriggerLock, &v13);
      return;
    }
  }
  *((_BYTE *)a2 + 24) = 1;
  _InterlockedDecrement(v10 + 45);
  v9[208] = 0;
  if ( v8[176] )
  {
    if ( KeCancelTimer((PKTIMER)(v7 + 48)) )
    {
      _InterlockedAdd(v10 + 45, 0xFFFFFFFE);
      v8[176] = 0;
    }
    else
    {
      v6 = 1;
    }
  }
  v11 = (PVOID *)v14;
  if ( !a1 )
  {
    WfpVpnResetNrptTriggerInternal(v14);
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v13);
  if ( v6 )
  {
    KeWaitForSingleObject(v11 + 23, Executive, 0, 0, 0LL);
  }
  if ( a3 )
  {
    v12 = (_KEVENT *)v11[4];
    *((_BYTE *)a2 + 24) = 1;
    KeSetEvent(v12, 0, 0);
    ZwWaitForSingleObject(a3, 0, 0LL);
    ObfDereferenceObject(v11[4]);
    ZwClose(v11[5]);
    ZwClose(a3);
  }
  WfpPoolFree((void **)&v14);
}
