/*
 * XREFs of InetResolveSetSockOptSs @ 0x14008F3F0
 * Callers:
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IpNlpInitializeSessionInfo @ 0x14008F710 (IpNlpInitializeSessionInfo.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetResolveSetSockOptSs(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  _QWORD *v14; // rsi
  char *v15; // rax
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64 *); // rax
  __int64 result; // rax
  __int64 v19; // rcx
  KIRQL v20; // bp
  __int64 v21; // r8
  __int64 v22; // [rsp+20h] [rbp-18h] BYREF
  __int64 v23; // [rsp+28h] [rbp-10h]

  if ( a4 && !a5 )
  {
    *a7 = a2;
    *a9 = a1 + 1;
LABEL_5:
    v12 = a10;
    v13 = a2;
    v14 = a1;
    if ( !a10 )
      goto LABEL_8;
    v15 = (char *)a1 + 12;
    goto LABEL_7;
  }
  if ( a6 )
  {
    if ( a5 )
    {
      *a7 = 0LL;
      *a9 = 0LL;
      if ( a10 )
        *a10 = 0LL;
      return 3221225488LL;
    }
    *a7 = a2;
    *a9 = a1 + 1;
    goto LABEL_5;
  }
  v13 = (_QWORD *)a1[3];
  if ( !v13 )
  {
    v20 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 240));
    v13 = *(_QWORD **)(a3 + 488);
    if ( v13 )
    {
      v21 = v13[2];
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v21
                                        + (unsigned int)(*(_DWORD *)(v21 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v21 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v21 + 24), 2uLL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 248));
    KeLowerIrql(v20);
    a1[3] = v13;
  }
  v14 = a1 + 2;
  *a7 = v13;
  *a9 = a1 + 4;
  v12 = a10;
  if ( a10 )
  {
    v15 = (char *)a1 + 36;
LABEL_7:
    *v12 = v15;
  }
LABEL_8:
  if ( !v13 )
    return 3221225488LL;
  if ( *v14 )
  {
    *a8 = *v14;
    return 0LL;
  }
  else
  {
    v22 = v13[5];
    v16 = v13[6];
    v23 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64 *))(v16 + 240);
    if ( (char *)v17 == (char *)IpNlpInitializeSessionInfo )
      LODWORD(result) = IpNlpInitializeSessionInfo(&v22, a2);
    else
      LODWORD(result) = v17(&v22);
    if ( (int)result < 0 )
    {
      result = (unsigned int)result;
      *v14 = 0LL;
    }
    else
    {
      v19 = v23;
      *v14 = v23;
      *a8 = v19;
      return (unsigned int)result;
    }
  }
  return result;
}
