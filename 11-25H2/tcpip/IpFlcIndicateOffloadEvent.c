/*
 * XREFs of IpFlcIndicateOffloadEvent @ 0x1400D51B0
 * Callers:
 *     FlStatus @ 0x1400D44B0 (FlStatus.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x140009BB0 (IppDereferenceNlClient.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v8; // r10
  volatile signed __int32 *v9; // rsi
  PIO_WORKITEM **v10; // r14
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v12; // rax
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  KIRQL v14; // [rsp+70h] [rbp+8h] BYREF

  v14 = 0;
  v13 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 120) + 56LL);
  v9 = (volatile signed __int32 *)(v8 + 464);
  v10 = (PIO_WORKITEM **)(v8 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v8 + 464), &v14);
  for ( i = *v10; i != (PIO_WORKITEM *)v10; i = (PIO_WORKITEM *)*i )
  {
    v12 = i[3];
    if ( *((_QWORD *)v12 + 13) )
    {
      if ( RoReferenceEx((volatile signed __int32 *)*(i - 2) + 18 * *((unsigned __int16 *)v12 + 2) + 139) )
      {
        *(_QWORD *)&v13 = i[2];
        *((_QWORD *)&v13 + 1) = a1;
        RtlReleaseReadLock((__int64)v9, v14);
        (*((void (__fastcall **)(__int128 *, _QWORD, __int64, _QWORD))i[3] + 13))(&v13, a2, a3, a4);
        RtlAcquireReadLock(v9, &v14);
        IppDereferenceNlClient(i - 2);
      }
    }
  }
  RtlReleaseReadLock((__int64)v9, v14);
}
