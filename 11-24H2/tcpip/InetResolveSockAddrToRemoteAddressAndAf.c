/*
 * XREFs of InetResolveSockAddrToRemoteAddressAndAf @ 0x140023390
 * Callers:
 *     RawSendMessages @ 0x14004C6C0 (RawSendMessages.c)
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ED01C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A258 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     INETADDR_ISV4MAPPED @ 0x14002357C (INETADDR_ISV4MAPPED.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 */

__int64 __fastcall InetResolveSockAddrToRemoteAddressAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        char a5,
        _WORD *a6,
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
    return 3221225488LL;
  v10 = 0;
  if ( !a3 || a5 )
  {
    if ( *a6 == 23 && !a6[4] && !a6[5] && !a6[6] && !a6[7] && !a6[8] && a6[9] == 0xFFFF )
    {
      if ( !a5 )
      {
        v15 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 240));
        v8 = *(_QWORD *)(a1 + 488);
        if ( v8 )
        {
          v16 = *(_QWORD *)(v8 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v16
                                            + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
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
    if ( a5 || *(_WORD *)(a4 + 24) != *a6 )
    {
      *a7 = 0LL;
      return 3221225991LL;
    }
    v11 = a7;
    *a7 = a4;
  }
  else
  {
    if ( a3 != *a6 || a3 == 23 && (unsigned __int8)INETADDR_ISV4MAPPED(a6) )
      v8 = 0LL;
    v11 = a7;
    *a7 = v8;
  }
  v12 = 8LL;
  v13 = 4LL;
LABEL_8:
  if ( *a6 != 23 )
    v12 = v13;
  *a8 = (char *)a6 + v12;
  if ( !*v11 )
    return (unsigned int)-1073741305;
  return v10;
}
