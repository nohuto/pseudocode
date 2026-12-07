/*
 * XREFs of PnpDeferNotification
 * Callers:
 *     IoRegisterPlugPlayNotification
 *     PiRegisterKernelSoftRestartNotification
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     KeReleaseGuardedMutex
 *     PnpInsertNoopEvent
 */

__int64 __fastcall PnpDeferNotification(__int64 a1)
{
  char v2; // bp
  unsigned int v3; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rax

  v2 = 0;
  v3 = 0;
  ExAcquireFastMutex(&PnpNotificationInProgressLock);
  if ( BYTE3(NlsMbOemCodePageTag) || *(_DWORD *)(a1 + 16) == 3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, '7pnP');
    v5 = Pool2;
    if ( Pool2 )
    {
      Pool2[2] = a1;
      ++*(_WORD *)(a1 + 56);
      *(_BYTE *)(a1 + 58) = 1;
      ExAcquireFastMutex(&PnpDeferredRegistrationLock);
      v6 = (_QWORD *)qword_140FDAFB0;
      if ( *(PVOID **)qword_140FDAFB0 != &PnpDeferredRegistrationList )
      {
        __fastfail(3u);
      }
      *v5 = &PnpDeferredRegistrationList;
      v5[1] = v6;
      *v6 = v5;
      qword_140FDAFB0 = (__int64)v5;
      KeReleaseGuardedMutex(&PnpDeferredRegistrationLock);
      if ( !BYTE3(NlsMbOemCodePageTag) )
      {
        v2 = 1;
      }
    }
    else
    {
      v3 = -1073741670;
    }
  }
  KeReleaseGuardedMutex(&PnpNotificationInProgressLock);
  if ( v2 )
  {
    PnpInsertNoopEvent(0LL, 0LL);
    return 0;
  }
  return v3;
}
