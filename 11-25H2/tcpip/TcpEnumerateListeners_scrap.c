/*
 * XREFs of TcpEnumerateListeners_scrap @ 0x14014940C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1400F62A0 (TcpEnumerateConnectionType.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     InetContinueEnumeratePortPool @ 0x140026CE0 (InetContinueEnumeratePortPool.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     TcpDereferenceListener @ 0x140062770 (TcpDereferenceListener.c)
 *     DereferenceAssignmentArray @ 0x1400837F0 (DereferenceAssignmentArray.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1400BDEF0 (TcpGetPortPoolInCurrentCompartment.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     InetBeginEnumeratePortPool @ 0x1400CA080 (InetBeginEnumeratePortPool.c)
 *     CheckAndFixEnumerationPlaceHolder @ 0x1400E21F0 (CheckAndFixEnumerationPlaceHolder.c)
 *     INETADDR_SETANY @ 0x1400E77D0 (INETADDR_SETANY.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners_scrap(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r12
  unsigned __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // r9
  __int128 *v12; // r8
  int Value; // r9d
  __int64 v14; // r9
  __int64 v15; // rax
  char v16; // cl
  __int64 v17; // rbx
  __int64 *v18; // rcx
  KIRQL v20[8]; // [rsp+38h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-49h] BYREF
  __int64 v22[12]; // [rsp+58h] [rbp-31h] BYREF

  memset(v22, 0, sizeof(v22));
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v9 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 2, v22);
  if ( v9 )
  {
    while ( 1 )
    {
      v10 = v9 - 128;
      v20[0] = 0;
      if ( *a5 == a4 )
        break;
      RtlAcquireReadLock((volatile signed __int32 *)(v10 + 8), v20);
      if ( (*(_DWORD *)(v10 + 32) & 2) != 0 )
      {
        v11 = *(_QWORD *)(v10 + 104);
        if ( v11 )
        {
          v14 = *(_QWORD *)(v11 + 16);
          v12 = *(__int128 **)v14;
          Value = *(_DWORD *)(v14 + 8);
        }
        else
        {
          v12 = (__int128 *)&in6addr_any;
          Value = scopeid_unspecified.Value;
          if ( *(_WORD *)(*(_QWORD *)(v10 + 112) + 24LL) != 23 )
            v12 = (__int128 *)&in4addr_any;
        }
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v10 + 112) + 24LL),
          a1 + 56LL * (unsigned int)*a5,
          v12,
          Value,
          *(_WORD *)(v10 + 122));
        *(_WORD *)(56LL * (unsigned int)*a5 + a1 + 28) = *(_WORD *)(*(_QWORD *)(v10 + 112) + 24LL);
        INETADDR_SETANY(a1 + 28 + 56LL * (unsigned int)*a5);
        if ( a2 )
        {
          v15 = 32LL * (unsigned int)*a5;
          *(_OWORD *)(v15 + a2) = 0LL;
          *(_OWORD *)(v15 + a2 + 16) = 0LL;
          *(_DWORD *)(32LL * (unsigned int)*a5 + a2 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 + 56));
          *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 16) = *(_QWORD *)(v10 + 72);
          *(_QWORD *)(32LL * (unsigned int)*a5 + a2 + 24) = *(_QWORD *)(v10 + 80);
          if ( (*(_BYTE *)(v10 + 274) & 2) != 0 || (v16 = 1, *(_WORD *)(v10 + 120)) )
            v16 = 0;
          *(_BYTE *)(32LL * (unsigned int)*a5 + a2 + 3) = v16;
        }
        if ( a3 )
        {
          *(_BYTE *)(a3 + 24LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v10 + 273) & 0x20) == 0;
          *(_DWORD *)(a3 + 24LL * (unsigned int)*a5) = 2;
          *(_DWORD *)(a3 + 24LL * (unsigned int)*a5 + 8) = 0;
          *(_DWORD *)(a3 + 24LL * (unsigned int)*a5 + 12) = 6;
        }
        ++*a5;
      }
      RtlReleaseReadLock(v10 + 8, v20[0]);
      TcpDereferenceListener(v10);
      v9 = (unsigned __int64)InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v22);
      if ( !v9 )
        return v9 != 0 ? 0x105 : 0;
    }
    TcpDereferenceListener(v9 - 128);
    v17 = v22[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v22[4], &LockHandle);
    v18 = (__int64 *)v22[3];
    *(_QWORD *)v22[3] = v22[0];
    CheckAndFixEnumerationPlaceHolder(v18);
    DereferenceAssignmentArray(v17);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v9 != 0 ? 0x105 : 0;
}
