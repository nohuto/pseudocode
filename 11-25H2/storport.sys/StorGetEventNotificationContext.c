/*
 * XREFs of StorGetEventNotificationContext
 * Callers:
 *     StorCancelStorageNotificationIrp
 *     StorDeleteStorageNotification
 *     StorDisableStorageNotification
 *     StorEnableStorageNotification
 *     StorGetStorageNotificationInfo
 *     StorNotificationFreeCallerContextWorker
 *     StorProcessNotification
 *     StorProcessNotificationWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall StorGetEventNotificationContext(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v2 == 1094997074 )
    {
      if ( v2 )
      {
        return *(_QWORD *)(v2 + 6208);
      }
    }
    else if ( *(_DWORD *)v2 == 1314275652 && v2 )
    {
      return *(_QWORD *)(v2 + 1416);
    }
  }
  return result;
}
