/*
 * XREFs of TcpGetSockOptListener @ 0x140037A84
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine @ 0x140037390 (TcpTlListenerIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     TcpGetTcpLevelOption @ 0x14008B840 (TcpGetTcpLevelOption.c)
 *     InetGetSockOptSs @ 0x1400E6944 (InetGetSockOptSs.c)
 *     TcpGetSoLevelOption @ 0x1400F0720 (TcpGetSoLevelOption.c)
 */

__int64 __fastcall TcpGetSockOptListener(__int64 a1, int a2, int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned int v8; // ebx
  __int64 v11; // rdx
  unsigned int TcpLevelOption; // eax
  int v13; // eax
  bool v14; // zf

  v8 = 0;
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 8));
  if ( a2 == 6 )
  {
    TcpLevelOption = TcpGetTcpLevelOption((int)a1 + 240, a3, (_DWORD)a4, a5, (__int64)a6);
LABEL_20:
    v8 = TcpLevelOption;
    goto LABEL_21;
  }
  if ( a2 == 0xFFFF )
  {
    if ( a3 != 12293 )
    {
      TcpLevelOption = TcpGetSoLevelOption((int)a1 + 240, *(_QWORD *)(a1 + 96), a3, (_DWORD)a4, a5, (__int64)a6);
      goto LABEL_20;
    }
    if ( a5 < 4 )
      goto LABEL_6;
    v13 = *(unsigned __int8 *)(a1 + 275) >> 6;
LABEL_13:
    *a4 = v13 & 1;
    *a6 = 4LL;
    goto LABEL_21;
  }
  if ( a2 != 41 )
  {
    if ( a2 )
      goto LABEL_19;
    v14 = a3 == 73;
LABEL_17:
    if ( v14 )
    {
      v8 = -1073741504;
      goto LABEL_21;
    }
LABEL_19:
    TcpLevelOption = InetGetSockOptSs(
                       (int)a1 + 280,
                       *(_QWORD *)(a1 + 48),
                       (unsigned int)&TcpInetTransport,
                       *(unsigned __int16 *)(a1 + 120),
                       (*(_DWORD *)(a1 + 32) & 8) != 0,
                       a2,
                       a3,
                       (__int64)a4,
                       a5,
                       (__int64)a6);
    goto LABEL_20;
  }
  if ( a3 != 27 )
  {
    v14 = a3 == 72;
    goto LABEL_17;
  }
  if ( a5 >= 4 )
  {
    v13 = *(unsigned __int8 *)(a1 + 274) >> 1;
    goto LABEL_13;
  }
LABEL_6:
  v8 = -1073741306;
LABEL_21:
  LOBYTE(v11) = 0;
  RtlReleaseReadLock(a1 + 8, v11);
  return v8;
}
