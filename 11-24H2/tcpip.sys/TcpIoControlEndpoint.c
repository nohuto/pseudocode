/*
 * XREFs of TcpIoControlEndpoint
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine
 * Callees:
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_SETSOCKADDR
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpBindEndpointWorkQueueRoutine
 *     TcpQuerySecurityEndpoint
 *     TcpSetSecurityEndpoint
 */

__int64 __fastcall TcpIoControlEndpoint(__int64 SpinLock, __int64 a2)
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
  ADDRESS_FAMILY v16; // r10
  KSPIN_LOCK v17; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v18; // r8d
  const IN_ADDR *v19; // rdx
  ADDRESS_FAMILY v20; // cx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rbp
  __int64 v25; // r14
  __int64 v26; // r15
  _QWORD *Pool2; // rax
  __int64 v28; // rsi
  __int64 v29; // rdx
  bool v30; // zf
  __int64 v31; // rax
  _QWORD *v32; // r9
  __int64 v33; // r8

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 != 8 )
  {
    if ( v2 != 16 )
    {
      switch ( v2 )
      {
        case 32:
          if ( *(_QWORD *)(a2 + 56) >= 8uLL )
          {
            v21 = *(_QWORD *)(a2 + 48);
            v22 = *(_QWORD *)(a2 + 8);
            *(_QWORD *)(a2 + 72) = 0LL;
            return (unsigned int)TcpQuerySecurityEndpoint(SpinLock, *(_QWORD *)a2, v22, v21);
          }
          break;
        case 24:
          if ( *(_QWORD *)(a2 + 40) >= 8uLL )
          {
            v32 = *(_QWORD **)(a2 + 32);
            v33 = *(_QWORD *)(a2 + 8);
            *(_QWORD *)(a2 + 72) = 0LL;
            return (unsigned int)TcpSetSecurityEndpoint(SpinLock, *(_QWORD *)a2, v33, v32);
          }
          break;
        case 400:
          if ( *(_QWORD *)(a2 + 56) >= 0x38uLL )
          {
            v31 = *(_QWORD *)(a2 + 48);
            v12 = 0;
            *(_OWORD *)v31 = 0LL;
            *(_OWORD *)(v31 + 16) = 0LL;
            *(_OWORD *)(v31 + 32) = 0LL;
            *(_QWORD *)(v31 + 48) = 0LL;
            *(_QWORD *)(a2 + 72) = 56LL;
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
    if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 32) + 24LL)) )
    {
      v12 = -1073741789;
      goto LABEL_23;
    }
    v17 = *(_QWORD *)(SpinLock + 96);
    if ( v17 )
    {
      v23 = *(_QWORD *)(v17 + 16);
      v19 = *(const IN_ADDR **)v23;
      v18 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v23 + 8);
    }
    else
    {
      v18 = scopeid_unspecified.0;
      v19 = (const IN_ADDR *)&in6addr_any;
      if ( v16 != 23 )
      {
        v19 = &in4addr_any;
      }
    }
    if ( v16 == 23 )
    {
      if ( (v15 & 8) != 0 )
      {
        IN6ADDR_SETV4MAPPED(*(PSOCKADDR_IN6 *)(a2 + 48), v19, (SCOPE_ID)v18, *(_WORD *)(SpinLock + 114));
        goto LABEL_22;
      }
      v20 = 23;
    }
    else
    {
      v20 = v16;
    }
    INETADDR_SETSOCKADDR(v20, *(PSOCKADDR *)(a2 + 48), v19, (SCOPE_ID)v18, *(_WORD *)(SpinLock + 114));
LABEL_22:
    v12 = 0;
    *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 32) + 24LL));
LABEL_23:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
    return v12;
  }
  v5 = *(_QWORD *)(SpinLock + 32);
  v6 = *(_QWORD *)(a2 + 40);
  v7 = *(unsigned __int16 *)(v5 + 24);
  if ( !v6 )
  {
    return (unsigned int)-1073741306;
  }
  v8 = *(__int16 **)(a2 + 32);
  if ( !v8 )
  {
    return (unsigned int)-1073741306;
  }
  v9 = *v8;
  if ( v9 != 2 && v9 != 23 )
  {
    return (unsigned int)-1073741305;
  }
  v10 = 28LL;
  if ( v9 != 23 )
  {
    v10 = 16LL;
  }
  if ( v6 < v10 )
  {
    return (unsigned int)-1073741305;
  }
  v11 = (unsigned int)v7 >= 0x23 ? sockaddr_size[0] : sockaddr_size[v7];
  if ( v6 < v11 )
  {
    return (unsigned int)-1073741306;
  }
  v24 = *(_QWORD *)(a2 + 32);
  v25 = *(_QWORD *)(a2 + 8);
  v26 = *(_QWORD *)a2;
  *(_QWORD *)(a2 + 72) = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEcT');
  v28 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[1] = SpinLock;
    v29 = _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8));
    if ( v29 <= 1 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((__int64)EndpointReferenceHistory, v29, SpinLock);
    }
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
      NetioInsertWorkQueue((__int64)&TcpBindEndpointWorkQueue, v28);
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
