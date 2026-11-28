/*
 * XREFs of IppUpdatePathNotificationAtPassiveLevel @ 0x14011D6E0
 * Callers:
 *     IppUpdatePathNotificationWorker @ 0x14011D580 (IppUpdatePathNotificationWorker.c)
 *     IppUpdatePathNotification @ 0x14011D5E0 (IppUpdatePathNotification.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFillPathInformation @ 0x1400214F8 (IppFillPathInformation.c)
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

LONG __fastcall IppUpdatePathNotificationAtPassiveLevel(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // r15
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v6; // rax
  volatile signed __int64 *v7; // rsi
  KIRQL v9[16]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v10[18]; // [rsp+40h] [rbp-C8h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(*a2 + 8LL);
  memset(v10, 0, sizeof(v10));
  v9[0] = 0;
  KeWaitForSingleObject((PVOID)(v4 + 192), Executive, 0, 0, 0LL);
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 464), v9);
  for ( i = *(PIO_WORKITEM **)(v3 + 480); i != (PIO_WORKITEM *)(v3 + 480); i = (PIO_WORKITEM *)*i )
  {
    v6 = i[3];
    if ( *((_QWORD *)v6 + 12)
      && RoReferenceEx((volatile signed __int32 *)*(i - 2) + 18 * *((unsigned __int16 *)v6 + 2) + 139) )
    {
      RtlReleaseReadLock(v3 + 464, v9[0]);
      v10[0] = i[2];
      v10[15] = IppGetNextHopFromPath(a2);
      v7 = (volatile signed __int64 *)v10[15];
      IppFillPathInformation((__int64)a2, 0LL, (__int64)&v10[1], 0LL);
      (*((void (__fastcall **)(_QWORD *))i[3] + 12))(v10);
      if ( v7 )
      {
        if ( *(_DWORD *)v7 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v7);
        }
        else if ( *(_DWORD *)v7 == 1701736521 )
        {
          IppDereferenceNeighbor(v7);
        }
      }
      RtlAcquireReadLock((volatile signed __int32 *)(v3 + 464), v9);
      IppDereferenceNlClient(i - 2);
    }
  }
  RtlReleaseReadLock(v3 + 464, v9[0]);
  return KeReleaseMutex((PRKMUTEX)(v4 + 192), 0);
}
