/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x14004F18C
 * Callers:
 *     IppNotifyInterfaceChangeAtPassive @ 0x14003D110 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpFlcDeleteInterface @ 0x14009B370 (IpFlcDeleteInterface.c)
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 *     IpFlcPnpEvent @ 0x140112AA0 (IpFlcPnpEvent.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x140114F80 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     IppQueryInterface @ 0x1400EFF30 (IppQueryInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 *a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  PIO_WORKITEM *i; // rsi
  void (__fastcall *v7)(__int128 *, _OWORD *, __int64); // rax
  __int64 v8; // r8
  void (__fastcall *v9)(__int128 *); // rax
  void (__fastcall *v10)(__int128 *, _OWORD *); // rax
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v12[3]; // [rsp+30h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h] BYREF

  v2 = *a1;
  NewIrql = 0;
  v5 = *(_QWORD *)(v2 + 40);
  v11 = 0LL;
  memset(v12, 0, sizeof(v12));
  IppQueryInterface(a1, v12);
  RtlAcquireReadLock((volatile signed __int32 *)(v5 + 464), &NewIrql);
  for ( i = *(PIO_WORKITEM **)(v5 + 480); i != (PIO_WORKITEM *)(v5 + 480); i = (PIO_WORKITEM *)*i )
  {
    if ( !(unsigned __int8)RoReferenceEx((char *)*(i - 2) + 72 * *((unsigned __int16 *)i[3] + 2) + 556) )
      continue;
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 472));
    KeLowerIrql(NewIrql);
    *(_QWORD *)&v11 = i[2];
    *((_QWORD *)&v11 + 1) = a1;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v10 = (void (__fastcall *)(__int128 *, _OWORD *))*((_QWORD *)i[3] + 5);
          if ( v10 )
            v10(&v11, v12);
          goto LABEL_8;
        case 2:
          v9 = (void (__fastcall *)(__int128 *))*((_QWORD *)i[3] + 6);
LABEL_15:
          if ( v9 )
            v9(&v11);
          goto LABEL_8;
        case 3:
          v9 = (void (__fastcall *)(__int128 *))*((_QWORD *)i[3] + 7);
          goto LABEL_15;
        case 4:
          v7 = (void (__fastcall *)(__int128 *, _OWORD *, __int64))*((_QWORD *)i[3] + 8);
          if ( !v7 )
            goto LABEL_8;
          v8 = 1LL;
          break;
        case 5:
          v7 = (void (__fastcall *)(__int128 *, _OWORD *, __int64))*((_QWORD *)i[3] + 8);
          if ( !v7 )
            goto LABEL_8;
          v8 = 2LL;
          break;
        default:
          goto LABEL_8;
      }
      goto LABEL_7;
    }
    v7 = (void (__fastcall *)(__int128 *, _OWORD *, __int64))*((_QWORD *)i[3] + 8);
    if ( v7 )
    {
      v8 = 0LL;
LABEL_7:
      v7(&v11, v12, v8);
    }
LABEL_8:
    NewIrql = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 464));
    IppDereferenceNlClient(i - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 472));
  KeLowerIrql(NewIrql);
}
