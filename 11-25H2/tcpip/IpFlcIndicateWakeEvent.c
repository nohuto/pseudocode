/*
 * XREFs of IpFlcIndicateWakeEvent @ 0x14011A970
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x14011AB60 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppHandleWolContextEviction @ 0x14017D234 (IppHandleWolContextEviction.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IpFlcIndicateWakeEvent(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rax
  int *v9; // r14
  char v10; // cl
  PIO_WORKITEM **v11; // r15
  volatile signed __int32 *v12; // r14
  PIO_WORKITEM *i; // rdi
  PIO_WORKITEM v14; // rax
  KIRQL v15; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+51h] [rbp-1Fh] BYREF
  char v17[6]; // [rsp+52h] [rbp-1Eh] BYREF
  __int128 v18; // [rsp+58h] [rbp-18h] BYREF

  v6 = *(_QWORD *)(a1 + 120);
  v15 = 0;
  v17[0] = 0;
  v16 = 0;
  v18 = 0LL;
  v9 = *(int **)(v6 + 56);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( a3 )
      {
        if ( a5 )
        {
          if ( a4 >= 0x170 && a6 >= 0x40 )
          {
            IppParseAndFillNetworkAndTransportHeaderInfo(
              v9[6],
              (_DWORD)a3,
              a5 + 48,
              a5 + 16,
              a5 + 32,
              a5 + 52,
              a5 + 54,
              (__int64)v17,
              (__int64)&v16);
            v10 = v17[0] & 1 | *(_BYTE *)(a5 + 12) & 0xFC | (2 * (v16 & 1));
            *(_BYTE *)(a5 + 12) = v10;
            if ( (v10 & 1) != 0 )
            {
              if ( v9 == &Ipv4Global )
                *(_WORD *)(a5 + 14) = 2;
              else
                *(_WORD *)(a5 + 14) = 23;
            }
          }
        }
      }
    }
  }
  else if ( a3 && a4 >= 4 )
  {
    IppHandleWolContextEviction(a1, *a3, a5);
  }
  v11 = (PIO_WORKITEM **)(v9 + 120);
  v12 = v9 + 116;
  RtlAcquireReadLock(v12, &v15);
  for ( i = *v11; i != (PIO_WORKITEM *)v11; i = (PIO_WORKITEM *)*i )
  {
    v14 = i[3];
    if ( *((_QWORD *)v14 + 15) )
    {
      if ( RoReferenceEx((volatile signed __int32 *)*(i - 2) + 18 * *((unsigned __int16 *)v14 + 2) + 139) )
      {
        *(_QWORD *)&v18 = i[2];
        *((_QWORD *)&v18 + 1) = a1;
        RtlReleaseReadLock((__int64)v12, v15);
        (*((void (__fastcall **)(__int128 *, _QWORD, unsigned int *, _QWORD, __int64, unsigned int))i[3] + 15))(
          &v18,
          a2,
          a3,
          a4,
          a5,
          a6);
        RtlAcquireReadLock(v12, &v15);
        IppDereferenceNlClient(i - 2);
      }
    }
  }
  RtlReleaseReadLock((__int64)v12, v15);
}
