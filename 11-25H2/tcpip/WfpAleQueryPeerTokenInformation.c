/*
 * XREFs of WfpAleQueryPeerTokenInformation @ 0x14016952C
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x140070FDC (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074368 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F9478 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x140110974 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAlepQuerySecurity @ 0x140129118 (WfpAlepQuerySecurity.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 */

void __fastcall WfpAleQueryPeerTokenInformation(KSPIN_LOCK *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  int v9; // eax
  struct _KLOCK_QUEUE_HANDLE v10; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  memset(&v10, 0, sizeof(v10));
  AleAcquireEndpointLockEx(a1, &v10, (__int64)"WfpAleQueryPeerTokenInformation");
  v6 = (unsigned int *)a1[31];
  if ( *v6 )
  {
    v7 = *v6;
    v8 = (_QWORD *)(*((_QWORD *)v6 + 1) + 24LL);
    do
    {
      v9 = *((_DWORD *)v8 - 4);
      if ( v9 )
      {
        if ( v9 == 1 )
          *a3 = *v8;
      }
      else
      {
        *a2 = *v8;
      }
      v8 += 4;
      --v7;
    }
    while ( v7 );
  }
  AleReleaseEndpointLock((__int64)a1, &v10);
}
