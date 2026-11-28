/*
 * XREFs of TcpIoControlEndpoint @ 0x14008BAF0
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x14008C970 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x14007DA40 (IN6ADDR_SETV4MAPPED.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x140080110 (TcpBindEndpointWorkQueueRoutine.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     TcpQuerySecurityEndpoint @ 0x14008B240 (TcpQuerySecurityEndpoint.c)
 *     TcpSetSecurityEndpoint @ 0x140135224 (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(__int64 SpinLock, _QWORD *a2)
{
  int v2; // eax
  KSPIN_LOCK v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  __int16 *v8; // rdx
  __int16 v9; // dx
  unsigned __int64 v10; // rax
  unsigned int v11; // edx
  unsigned int v12; // ebx
  KIRQL v14; // bp
  char v15; // r9
  __int16 v16; // r10
  KSPIN_LOCK v17; // r8
  int Value; // r8d
  __int128 *v19; // rdx
  __int16 v20; // cx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rbp
  __int64 v25; // r14
  __int64 v26; // r15
  __int64 Pool2; // rax
  __int64 v28; // rsi
  __int64 v29; // rdx
  bool v30; // zf
  __int64 v31; // rax
  __int64 v32; // r9
  __int64 v33; // r8

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    if ( v2 != 16 )
    {
      switch ( v2 )
      {
        case 32:
          if ( a2[7] >= 8uLL )
          {
            v21 = a2[6];
            v22 = a2[1];
            a2[9] = 0LL;
            return (unsigned int)TcpQuerySecurityEndpoint(SpinLock, *a2, v22, v21);
          }
          break;
        case 24:
          if ( a2[5] >= 8uLL )
          {
            v32 = a2[4];
            v33 = a2[1];
            a2[9] = 0LL;
            return (unsigned int)TcpSetSecurityEndpoint(SpinLock, *a2, v33, v32);
          }
          break;
        case 400:
          if ( a2[7] >= 0x38uLL )
          {
            v31 = a2[6];
            v12 = 0;
            *(_OWORD *)v31 = 0LL;
            *(_OWORD *)(v31 + 16) = 0LL;
            *(_OWORD *)(v31 + 32) = 0LL;
            *(_QWORD *)(v31 + 48) = 0LL;
            a2[9] = 56LL;
            return v12;
          }
          break;
        default:
          return (unsigned int)-1073741637;
      }
      return (unsigned int)-1073741306;
    }
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    if ( (*(_DWORD *)(SpinLock + 16) & 1) == 0 )
    {
      v12 = -1073741255;
      goto LABEL_23;
    }
    if ( a2[7] < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 32) + 24LL)) )
    {
      v12 = -1073741789;
      goto LABEL_23;
    }
    v17 = *(_QWORD *)(SpinLock + 96);
    if ( v17 )
    {
      v23 = *(_QWORD *)(v17 + 16);
      v19 = *(__int128 **)v23;
      Value = *(_DWORD *)(v23 + 8);
    }
    else
    {
      Value = scopeid_unspecified.Value;
      v19 = (__int128 *)&in6addr_any;
      if ( v16 != 23 )
        v19 = (__int128 *)&in4addr_any;
    }
    if ( v16 == 23 )
    {
      if ( (v15 & 8) != 0 )
      {
        IN6ADDR_SETV4MAPPED(a2[6], v19, Value, *(_WORD *)(SpinLock + 114));
        goto LABEL_22;
      }
      v20 = 23;
    }
    else
    {
      v20 = v16;
    }
    INETADDR_SETSOCKADDR(v20, a2[6], v19, Value, *(_WORD *)(SpinLock + 114));
LABEL_22:
    v12 = 0;
    a2[9] = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 32) + 24LL));
LABEL_23:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
    return v12;
  }
  v5 = *(_QWORD *)(SpinLock + 32);
  v6 = a2[5];
  v7 = *(unsigned __int16 *)(v5 + 24);
  if ( !v6 )
    return (unsigned int)-1073741306;
  v8 = (__int16 *)a2[4];
  if ( !v8 )
    return (unsigned int)-1073741306;
  v9 = *v8;
  if ( v9 != 2 && v9 != 23 )
    return (unsigned int)-1073741305;
  v10 = 28LL;
  if ( v9 != 23 )
    v10 = 16LL;
  if ( v6 < v10 )
    return (unsigned int)-1073741305;
  v11 = (unsigned int)v7 >= 0x23 ? sockaddr_size[0] : sockaddr_size[v7];
  if ( v6 < v11 )
    return (unsigned int)-1073741306;
  v24 = a2[4];
  v25 = a2[1];
  v26 = *a2;
  a2[9] = 0LL;
  Pool2 = ExAllocatePool2(64LL, 80LL, 1464165204LL);
  v28 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = SpinLock;
    v29 = _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8));
    if ( v29 <= 1 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((unsigned int *)EndpointReferenceHistory, v29, SpinLock);
    *(_QWORD *)(v28 + 16) = v26;
    *(_QWORD *)(v28 + 24) = v25;
    v30 = *(_WORD *)v24 == 2;
    *(_OWORD *)(v28 + 52) = *(_OWORD *)v24;
    if ( !v30 )
    {
      *(_QWORD *)(v28 + 68) = *(_QWORD *)(v24 + 16);
      *(_DWORD *)(v28 + 76) = *(_DWORD *)(v24 + 24);
    }
    *(_BYTE *)(v28 + 50) &= ~1u;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v28);
    }
    else
    {
      *(_QWORD *)v28 = 0LL;
      TcpBindEndpointWorkQueueRoutine((PVOID *)v28);
    }
    return 259;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
}
