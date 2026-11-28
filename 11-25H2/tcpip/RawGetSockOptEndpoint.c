/*
 * XREFs of RawGetSockOptEndpoint @ 0x140121338
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x14008AF20 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x140021000 (InetQueryPathInfoAf.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     InetGetSockOptSs @ 0x1400E6944 (InetGetSockOptSs.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall RawGetSockOptEndpoint(__int64 a1, int a2, int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  __int16 v7; // si
  int v11; // ecx
  int *v12; // rax
  int v13; // eax
  int SockOptSs; // ebx
  int v16; // eax
  bool v17; // zf
  int v18; // r8d
  __int64 v19; // rbx
  volatile signed __int64 *v20; // rdx
  KIRQL v21[16]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v22[18]; // [rsp+60h] [rbp-C8h] BYREF

  v7 = 0;
  v21[0] = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, v21);
  if ( a2 == 41 )
  {
    if ( a3 == 27 )
    {
      if ( !a5 )
        goto LABEL_17;
      v16 = *(_DWORD *)(a1 + 24) >> 3;
      goto LABEL_46;
    }
    v17 = a3 == 72;
  }
  else
  {
    if ( a2 )
    {
      v11 = 0xFFFF;
      if ( a2 == 0xFFFF )
      {
        switch ( a3 )
        {
          case 32:
            if ( !a5 )
              goto LABEL_17;
            v16 = *(_DWORD *)(a1 + 24) >> 5;
            break;
          case 4:
            if ( !a5 )
              goto LABEL_17;
            v16 = *(_DWORD *)(a1 + 24) >> 7;
            break;
          case -5:
            if ( !a5 )
              goto LABEL_17;
            v16 = *(_DWORD *)(a1 + 24) >> 8;
            break;
          case 12292:
            if ( a5 >= 4 )
            {
              v12 = *(int **)(a1 + 96);
              if ( v12 )
                v13 = *v12;
              else
                v13 = 0;
              *a4 = v13;
LABEL_12:
              *a6 = 4LL;
LABEL_13:
              SockOptSs = 0;
              goto LABEL_14;
            }
            goto LABEL_17;
          case 8195:
            if ( a5 >= 4 )
            {
              if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 23 )
                v11 = 65515;
              *a4 = v11;
              goto LABEL_12;
            }
LABEL_17:
            SockOptSs = -1073741306;
            goto LABEL_14;
          case 16:
            if ( !a5 )
              goto LABEL_17;
            v16 = *(_DWORD *)(a1 + 24) >> 9;
            break;
          default:
            goto LABEL_36;
        }
LABEL_46:
        *(_BYTE *)a4 = v16 & 1;
        *a6 = 1LL;
        goto LABEL_13;
      }
LABEL_36:
      v18 = *(_DWORD *)(a1 + 24);
      if ( (v18 & 1) != 0 )
      {
        v7 = *(_WORD *)(a1 + 104);
      }
      else if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 23 || (v18 & 8) != 0 )
      {
        v7 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
      }
      SockOptSs = InetGetSockOptSs(
                    (_QWORD *)(a1 + 168),
                    *(_QWORD *)(a1 + 56),
                    (__int64)&RawInetTransport,
                    v7,
                    (*(_DWORD *)(a1 + 24) & 0x10) != 0,
                    a2,
                    a3,
                    (__int64)a4,
                    a5,
                    (__int64)a6);
      goto LABEL_14;
    }
    v17 = a3 == 73;
  }
  if ( !v17 )
    goto LABEL_36;
  if ( a5 < 4 )
    goto LABEL_17;
  if ( (*(_DWORD *)(a1 + 24) & 0x40) != 0 && (v19 = *(_QWORD *)(a1 + 208)) != 0 )
  {
    memset(v22, 0, 0x88uLL);
    SockOptSs = InetQueryPathInfoAf(*(_QWORD *)(a1 + 56), v19, 0LL, (__int64)v22, 0LL);
    if ( SockOptSs >= 0 )
    {
      v20 = (volatile signed __int64 *)v22[14];
      *a4 = HIDWORD(v22[3]);
      *a6 = 4LL;
      if ( v20 )
        InetDereferenceNextHopAf(*(_QWORD *)(a1 + 56), v20);
    }
  }
  else
  {
    SockOptSs = -1073741504;
  }
LABEL_14:
  RtlReleaseReadLock(a1, v21[0]);
  return (unsigned int)SockOptSs;
}
