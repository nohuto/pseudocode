/*
 * XREFs of InetResolveSockAddrToRemoteAddressAndAf
 * Callers:
 *     RawSendMessages
 *     TcpAcquireAndInspectWildcardPort
 *     TcpGetTcbConnectionParameters
 *     TcpSetConnectionObject
 * Callees:
 *     INETADDR_ISV4MAPPED
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall InetResolveSockAddrToRemoteAddressAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        char a5,
        SOCKADDR *a,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v8; // rbp
  unsigned int v10; // edi
  _QWORD *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  KIRQL v15; // r15
  __int64 v16; // r8

  v8 = a4;
  if ( !a2 )
  {
    return 3221225488LL;
  }
  v10 = 0;
  if ( !a3 || a5 )
  {
    if ( a->sa_family == 23
      && !*(_WORD *)&a->sa_data[6]
      && !*(_WORD *)&a->sa_data[8]
      && !*(_WORD *)&a->sa_data[10]
      && !*(_WORD *)&a->sa_data[12]
      && !a[1].sa_family
      && *(_WORD *)a[1].sa_data == 0xFFFF )
    {
      if ( !a5 )
      {
        v15 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 240));
        v8 = *(_QWORD *)(a1 + 488);
        if ( v8 )
        {
          v16 = *(_QWORD *)(v8 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v16
                                            + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
        KeLowerIrql(v15);
      }
      v11 = a7;
      v12 = 20LL;
      *a7 = v8;
      v13 = 16LL;
      goto LABEL_8;
    }
    if ( a5 || *(_WORD *)(a4 + 24) != a->sa_family )
    {
      *a7 = 0LL;
      return 3221225991LL;
    }
    v11 = a7;
    *a7 = a4;
  }
  else
  {
    if ( a3 != a->sa_family || a3 == 23 && INETADDR_ISV4MAPPED(a) )
    {
      v8 = 0LL;
    }
    v11 = a7;
    *a7 = v8;
  }
  v12 = 8LL;
  v13 = 4LL;
LABEL_8:
  if ( a->sa_family != 23 )
  {
    v12 = v13;
  }
  *a8 = (char *)a + v12;
  if ( !*v11 )
  {
    return (unsigned int)-1073741305;
  }
  return v10;
}
