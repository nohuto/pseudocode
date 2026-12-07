/*
 * XREFs of PiRegisterKernelSoftRestartNotification
 * Callers:
 *     IoRegisterPlugPlayNotification
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     PnpDeferNotification
 *     PnpInitializeNotifyEntry
 */

__int64 __fastcall PiRegisterKernelSoftRestartNotification(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rax

  if ( PnpKsrEnabled )
  {
    if ( !PnpKsrPrepared || PnpKsrIsHhrPrepare )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'apnP');
      v10 = Pool2;
      if ( Pool2 )
      {
        v8 = PnpInitializeNotifyEntry((__int64)Pool2, 4, a2, a3, a1, (__int64)&PnpKsrNotifyLock);
        if ( v8 < 0 || (v8 = PnpDeferNotification((__int64)v10), v8 < 0) )
        {
          ExFreePoolWithTag(v10, 'apnP');
        }
        else
        {
          ExAcquireFastMutex(&PnpKsrNotifyLock);
          v11 = (_QWORD *)qword_140F8ACD8;
          if ( *(PVOID **)qword_140F8ACD8 != &PnpKsrNotifyList )
          {
            __fastfail(3u);
          }
          *v10 = &PnpKsrNotifyList;
          v10[1] = v11;
          *v11 = v10;
          qword_140F8ACD8 = (__int64)v10;
          KeReleaseGuardedMutex(&PnpKsrNotifyLock);
          *a4 = v10;
        }
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      return (unsigned int)-1073741058;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v8;
}
