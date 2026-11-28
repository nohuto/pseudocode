/*
 * XREFs of WfpAleCancelEndpointDeleteNotification @ 0x1401298D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x14003F140 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 */

__int64 __fastcall WfpAleCancelEndpointDeleteNotification(_LIST_ENTRY *a1, PVOID a2)
{
  unsigned int v3; // edi
  int v4; // eax
  __int64 v5; // rcx
  PKSPIN_LOCK v6; // rbx
  __int64 v7; // rcx
  PKSPIN_LOCK v8; // rsi
  PVOID *v9; // rbx
  PKSPIN_LOCK v10; // rcx
  PVOID *i; // rax
  PVOID *v12; // rdx
  unsigned int v13; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  PVOID *v16; // [rsp+70h] [rbp+30h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0;
  v16 = 0LL;
  SpinLock = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAleAcquireEndpointContextFromHandle(a1, &SpinLock);
  if ( v4 )
  {
    return (unsigned int)WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireEndpointContextFromHandle", v4);
  }
  else
  {
    v6 = SpinLock;
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleCancelEndpointDeleteNotification");
    v8 = SpinLock;
    if ( (*((_DWORD *)v6 + 13) & 0x100000) != 0 )
    {
      v13 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpAleCancelEndpointDeleteNotification", 259);
      v9 = v16;
      v3 = v13;
    }
    else
    {
      v9 = v16;
      v10 = SpinLock + 78;
      for ( i = (PVOID *)SpinLock[78]; i; i = v12 )
      {
        v9 = i;
        v12 = (PVOID *)*i;
        v16 = i;
        if ( i[4] == a2 )
        {
          *v10 = (KSPIN_LOCK)v12;
          break;
        }
        v9 = 0LL;
        v10 = (PKSPIN_LOCK)i;
        v16 = 0LL;
      }
    }
    AleReleaseEndpointLock((__int64)v8, &LockHandle);
    if ( v9 )
    {
      ObfDereferenceObject(v9[1]);
      WfpPoolFree((void **)&v16);
    }
    WfpAleDereferenceEndpoint((__int64)v8, 15);
  }
  return v3;
}
