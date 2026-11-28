/*
 * XREFs of UdpGetSockOptEndpoint @ 0x14007E9D8
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine @ 0x14007EE10 (UdpTlProviderIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x140021000 (InetQueryPathInfoAf.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     InetGetSockOptSs @ 0x1400E6C94 (InetGetSockOptSs.c)
 *     InetResolveGetSockOptSs @ 0x14012098C (InetResolveGetSockOptSs.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall UdpGetSockOptEndpoint(__int64 a1, int a2, int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  int v6; // r14d
  unsigned __int16 v7; // si
  int *v11; // rax
  int v12; // eax
  int SockOptSs; // ebx
  int v15; // eax
  bool v16; // zf
  int v17; // ecx
  int v18; // edx
  int v19; // ebx
  int v20; // r9d
  volatile signed __int64 *v21; // rdx
  KIRQL v22[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh]
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v26[18]; // [rsp+70h] [rbp-90h] BYREF

  v6 = a2;
  v23 = a2;
  v7 = 0;
  v22[0] = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, v22);
  if ( v6 == 17 )
  {
    if ( a3 != 1 )
    {
      if ( a3 == 2 )
      {
        if ( a5 < 4 )
          goto LABEL_20;
        v12 = *(_DWORD *)(a1 + 368);
      }
      else
      {
        if ( a3 != 3 )
        {
          SockOptSs = -1073741811;
          goto LABEL_17;
        }
        if ( a5 < 4 )
          goto LABEL_20;
        v12 = *(_DWORD *)(a1 + 384);
      }
LABEL_14:
      *a4 = v12;
LABEL_15:
      *a6 = 4LL;
LABEL_16:
      SockOptSs = 0;
      goto LABEL_17;
    }
    if ( !a5 )
    {
LABEL_20:
      SockOptSs = -1073741306;
      goto LABEL_17;
    }
    v15 = *(_DWORD *)(a1 + 24) >> 6;
    goto LABEL_69;
  }
  if ( v6 == 41 )
  {
    if ( a3 == 27 )
    {
      if ( !a5 )
        goto LABEL_20;
      v15 = *(_DWORD *)(a1 + 24) >> 4;
      goto LABEL_69;
    }
    v16 = a3 == 72;
  }
  else
  {
    if ( v6 )
    {
      if ( v6 == 0xFFFF )
      {
        switch ( a3 )
        {
          case 32:
            if ( !a5 )
              goto LABEL_20;
            v15 = *(_DWORD *)(a1 + 24) >> 7;
            break;
          case 4:
            if ( !a5 )
              goto LABEL_20;
            v15 = *(_DWORD *)(a1 + 24) >> 8;
            break;
          case -5:
            if ( !a5 )
              goto LABEL_20;
            v15 = *(_DWORD *)(a1 + 24) >> 9;
            break;
          case 16:
            if ( !a5 )
              goto LABEL_20;
            v15 = *(_DWORD *)(a1 + 24) >> 12;
            break;
          case 12293:
            if ( !a5 )
              goto LABEL_20;
            v15 = *(_DWORD *)(a1 + 24) >> 10;
            break;
          case 12292:
            if ( a5 >= 4 )
            {
              v11 = *(int **)(a1 + 80);
              if ( v11 )
                v12 = *v11;
              else
                v12 = 0;
              goto LABEL_14;
            }
            goto LABEL_20;
          case 8195:
            if ( a5 >= 4 )
            {
              v17 = 65527;
              if ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL) != 23 )
                v17 = 65507;
              *a4 = v17;
              goto LABEL_15;
            }
            goto LABEL_20;
          case 12305:
            if ( !a5 )
              goto LABEL_20;
            v15 = *(_DWORD *)(a1 + 24) >> 19;
            break;
          default:
            v6 = v23;
            goto LABEL_46;
        }
LABEL_69:
        *(_BYTE *)a4 = v15 & 1;
        *a6 = 1LL;
        goto LABEL_16;
      }
LABEL_46:
      v18 = *(_DWORD *)(a1 + 24);
      if ( (v18 & 1) != 0 )
      {
        v7 = *(_WORD *)(a1 + 174);
      }
      else if ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL) != 23 || (v18 & 0x10) != 0 )
      {
        v7 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
      }
      SockOptSs = InetGetSockOptSs(
                    (int)a1 + 232,
                    *(_QWORD *)(a1 + 40),
                    (unsigned int)&UdpInetTransport,
                    v7,
                    (*(_DWORD *)(a1 + 24) & 0x20) != 0,
                    v6,
                    a3,
                    (__int64)a4,
                    a5,
                    (__int64)a6);
      goto LABEL_17;
    }
    v16 = a3 == 73;
  }
  if ( !v16 )
    goto LABEL_46;
  if ( a5 < 4 )
    goto LABEL_20;
  v19 = *(_DWORD *)(a1 + 24);
  if ( (v19 & 0x800) != 0 && *(_QWORD *)(a1 + 296) )
  {
    memset(v26, 0, 0x88uLL);
    v24 = 0LL;
    v25 = 0LL;
    if ( (v19 & 1) != 0 )
    {
      v20 = *(unsigned __int16 *)(a1 + 174);
    }
    else
    {
      v20 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 24LL);
      if ( (_WORD)v20 == 23 && (v19 & 0x10) == 0 )
        v20 = 0;
    }
    SockOptSs = InetResolveGetSockOptSs(
                  (int)a1 + 232,
                  *(_QWORD *)(a1 + 40),
                  (unsigned int)&UdpInetTransport,
                  v20,
                  (v19 & 0x20) != 0,
                  v23,
                  (__int64)&v25,
                  (__int64)&v24);
    if ( SockOptSs >= 0 )
    {
      SockOptSs = InetQueryPathInfoAf(v25, *(_QWORD *)(a1 + 296), v24, (__int64)v26, 0LL);
      if ( SockOptSs >= 0 )
      {
        v21 = (volatile signed __int64 *)v26[14];
        *a4 = HIDWORD(v26[3]);
        *a6 = 4LL;
        if ( v21 )
          InetDereferenceNextHopAf(*(_QWORD *)(a1 + 40), v21);
      }
    }
  }
  else
  {
    SockOptSs = -1073741504;
  }
LABEL_17:
  RtlReleaseReadLock(a1, v22[0]);
  return (unsigned int)SockOptSs;
}
