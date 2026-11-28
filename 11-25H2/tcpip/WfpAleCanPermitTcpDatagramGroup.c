/*
 * XREFs of WfpAleCanPermitTcpDatagramGroup @ 0x140117C84
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x140058520 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058F20 (WfpTlShimInspectRecvTcpDatagram.c)
 *     InetInspectReceiveDatagram @ 0x14007C3E0 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpAleInitializeEndpointContextFromParentContext @ 0x14004C5AC (WfpAleInitializeEndpointContextFromParentContext.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1400570C0 (AleEdgeIFsIsProfileCrossing.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x140134914 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

bool __fastcall WfpAleCanPermitTcpDatagramGroup(unsigned __int16 *SpinLock, __int16 a2, __int64 a3)
{
  __int64 v3; // rbp
  char v4; // di
  __int64 v7; // rcx
  unsigned int v8; // esi
  char IsProfileCrossing; // r14
  __int64 v10; // rbp
  char v11; // si
  bool v12; // r14
  char v13; // cl
  bool v14; // zf
  _QWORD *i; // rax
  char v16; // dl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+68h] [rbp+10h] BYREF

  LOWORD(v18) = a2;
  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 12LL) == 6 )
  {
    if ( (*((_DWORD *)SpinLock + 12) & 0x1000) == 0 )
      WfpAleInitializeEndpointContextFromParentContext((__int64)SpinLock);
    v7 = SpinLock[208];
    v18 = 0;
    KfdGetLayerCacheEpoch(v7, &v18);
    if ( *((_DWORD *)SpinLock + 102) == v18 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 12LL) == 131 )
        v8 = 0;
      else
        v8 = *(_DWORD *)(v3 + 56);
      IsProfileCrossing = AleEdgeIFsIsProfileCrossing((PKSPIN_LOCK)SpinLock, v8, *(_QWORD *)(v3 + 16));
      if ( (*((_DWORD *)SpinLock + 13) & 0x8000) != 0
        && v8
        && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(SpinLock, v8) )
      {
        _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFF7FFF);
      }
      if ( !IsProfileCrossing
        && ((*((_DWORD *)SpinLock + 12) & 0x100000) != 0 || (*((_DWORD *)SpinLock + 13) & 0x800) == 0) )
      {
        v10 = *(_QWORD *)(v3 + 16);
        v11 = 0;
        v12 = 0;
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( (SpinLock[164] & 1) != 0 )
        {
          if ( *((_DWORD *)SpinLock + 84) == v18 && *((_QWORD *)SpinLock + 38) == v10 )
          {
            if ( *((_BYTE *)SpinLock + 320) )
            {
              v11 = *((_BYTE *)SpinLock + 320);
              if ( *((_DWORD *)SpinLock + 84) == v18 )
                return v11 == 1;
            }
          }
          AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"AleEdgeIFsLookupCachedAction");
          if ( *((_DWORD *)SpinLock + 84) == v18 )
          {
            if ( *((_QWORD *)SpinLock + 38) == v10 )
            {
              v13 = *((_BYTE *)SpinLock + 320);
              v14 = v13 == 0;
              if ( v13 )
                v11 = *((_BYTE *)SpinLock + 320);
LABEL_35:
              v12 = !v14;
            }
            else
            {
              for ( i = (_QWORD *)*((_QWORD *)SpinLock + 39); i; i = (_QWORD *)*i )
              {
                if ( *(i - 1) == v10 )
                {
                  v16 = *((_BYTE *)SpinLock + 320);
                  v14 = v16 == 0;
                  if ( v16 )
                    v11 = *((_BYTE *)SpinLock + 320);
                  goto LABEL_35;
                }
              }
            }
          }
          AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
          if ( v12 )
            return v11 == 1;
        }
      }
    }
  }
  return v4;
}
