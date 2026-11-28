/*
 * XREFs of InetInspectReevaluateOffload @ 0x1400E54C0
 * Callers:
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpAleInitializeEpochContext @ 0x14006E980 (WfpAleInitializeEpochContext.c)
 */

bool __fastcall InetInspectReevaluateOffload(__int16 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // ecx
  __int16 v5; // bp
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0LL;
  if ( a1 == 2 )
  {
    v4 = 0;
  }
  else
  {
    if ( a1 != 23 )
      return 0;
    v4 = 41;
  }
  if ( !a2 || *(_DWORD *)(a2 + 40) != 6 || (*(_DWORD *)(a2 + 48) & 0x10) != 0 )
    return 0;
  v5 = 2;
  if ( v4 )
    v5 = 23;
  if ( *(_DWORD *)(a2 + 40) == 6 && (*(_DWORD *)(a2 + 48) & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 48) & 0x1000) != 0 )
    {
      v2 = a2 + 360;
    }
    else
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &LockHandle, (__int64)"WfpGetEpochContext");
      _m_prefetchw((const void *)(a2 + 48));
      v7 = *(_DWORD *)(a2 + 48);
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 48), v7 | 0x1000, v7);
      }
      while ( v8 != v7 );
      if ( (v7 & 0x1000) == 0 )
        WfpAleInitializeEpochContext(v5, 6, 0, 0, 0, a2 + 360);
      v2 = a2 + 360;
      AleReleaseEndpointLock(a2, &LockHandle);
    }
  }
  if ( (*(_DWORD *)(a2 + 200) & 0x800) != 0 )
    return (*(_BYTE *)(v2 + 68) & 8) != 0;
  if ( !gIPSecNumIPsecLsoOffloadIf )
    return 0;
  return (*(_BYTE *)(v2 + 68) & 6) == 6;
}
