/*
 * XREFs of IppSetDhcpOperationalStatus @ 0x1401781DC
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x140176558 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     IppResetAutoConfiguredSettings @ 0x14009CAB4 (IppResetAutoConfiguredSettings.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1400D839C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IppSetDhcpOperationalStatus(__int64 a1, char a2)
{
  char v4; // r15
  _QWORD **v5; // r14
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  _QWORD *v8; // rdi
  _QWORD *i; // [rsp+30h] [rbp-61h]
  _QWORD **v11; // [rsp+38h] [rbp-59h]
  __int128 v12; // [rsp+40h] [rbp-51h] BYREF
  __int64 v13; // [rsp+50h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+70h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+88h] [rbp-9h] BYREF
  _OWORD v17[2]; // [rsp+A0h] [rbp+Fh] BYREF

  v13 = 0LL;
  memset(&v16, 0, sizeof(v16));
  v4 = 0;
  memset(&v15, 0, sizeof(v15));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v17, 0, sizeof(v17));
  v12 = 0LL;
  RtlAcquireWriteLock(a1 + 19896, &v16);
  if ( *(_BYTE *)(a1 + 19716) != a2 )
  {
    *(_BYTE *)(a1 + 19716) = a2;
    v5 = (_QWORD **)(a1 + 19912);
    v11 = v5;
    v6 = *v5;
    for ( i = *v5; v6 != v5; i = v6 )
    {
      v7 = (__int64)(v6 - 20);
      RtlAcquireWriteLockAtDpcLevel((__int64)(v6 + 27), &v15);
      RtlAcquireWriteLockAtDpcLevel((__int64)(v6 + 17), &LockHandle);
      v8 = (_QWORD *)v6[24];
      if ( v8 != v6 + 24 )
      {
        do
        {
          if ( a2 )
          {
            if ( IppSetSubInterfaceLinkStatusUnderLock((__int64)(v8 - 9), 1LL, 0) )
              v4 = 1;
          }
          else
          {
            *(_QWORD *)&v12 = *(v8 - 5);
            *((_QWORD *)&v12 + 1) = v17;
            LODWORD(v13) = 32;
            if ( (*(int (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v7 + 120) + 24LL) + 24LL))(&v12) >= 0
              && IppSetSubInterfaceLinkStatusUnderLock((__int64)(v8 - 9), LODWORD(v17[0]), SDWORD1(v17[0])) )
            {
              v4 = 1;
            }
          }
          v8 = (_QWORD *)*v8;
        }
        while ( v8 != v6 + 24 );
        v6 = i;
        v5 = v11;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( v4 )
        IppResetAutoConfiguredSettings(v7);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v15);
      v6 = (_QWORD *)*v6;
    }
  }
  KeReleaseInStackQueuedSpinLock(&v16);
}
