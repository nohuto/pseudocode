/*
 * XREFs of UdpIoControlEndpoint
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine
 * Callees:
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_SETSOCKADDR
 *     InetValidateIoctlRequestAsAddress
 *     RtlAcquireReadLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     UdpBindEndpointWorkQueueRoutine
 *     UdpConnectRedirect
 *     UdpQuerySecurityEndpoint
 *     UdpSetDestinationEndpoint
 *     UdpSetSecurityEndpoint
 */

__int64 __fastcall UdpIoControlEndpoint(unsigned __int64 SpinLock, __int64 a2)
{
  int v2; // eax
  KIRQL v5; // bp
  KSPIN_LOCK v6; // r9
  UCHAR v7; // r11
  __int64 v8; // rdx
  unsigned int v9; // r8d
  KSPIN_LOCK v10; // r8
  KSPIN_LOCK v11; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v12; // r8d
  const IN_ADDR *v13; // rax
  int v14; // esi
  __int64 v15; // r8
  bool v16; // cl
  USHORT port; // r9
  __int64 v18; // r10
  __int64 v19; // rcx
  unsigned int v20; // ecx
  unsigned __int64 v22; // r8
  __int16 *v23; // rax
  __int16 v24; // cx
  unsigned __int64 v25; // rax
  UCHAR v26; // al
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r8
  __int16 *v29; // rax
  __int16 v30; // cx
  unsigned __int64 v31; // rax
  UCHAR v32; // al
  unsigned __int64 v33; // r8
  __int64 v34; // r8
  void *v35; // r9
  void *v36; // r8
  SOCKADDR *v37; // rdx
  __int64 v38; // rbp
  __int64 v39; // r14
  void *v40; // r15
  char *Pool2; // rax
  _QWORD *v42; // rdi
  bool v43; // zf
  PVOID *v44; // r9
  void *v45; // r8

  v2 = *(_DWORD *)(a2 + 24);
  switch ( v2 )
  {
    case 16:
      v5 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)SpinLock);
      if ( (*(_DWORD *)(SpinLock + 24) & 1) != 0 )
      {
        v6 = *(_QWORD *)(SpinLock + 40);
        v7 = sockaddr_size[0];
        v8 = *(unsigned __int16 *)(v6 + 24);
        if ( (unsigned int)v8 >= 0x23 )
        {
          v9 = sockaddr_size[0];
        }
        else
        {
          v9 = sockaddr_size[v8];
        }
        if ( *(_QWORD *)(a2 + 56) >= (unsigned __int64)v9 )
        {
          v10 = *(_QWORD *)(SpinLock + 104);
          if ( v10 )
          {
            v15 = *(_QWORD *)(v10 + 16);
            v13 = *(const IN_ADDR **)v15;
            v12 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v15 + 8);
          }
          else
          {
            v11 = *(_QWORD *)(SpinLock + 296);
            if ( v11 )
            {
              v16 = v6 != *(_QWORD *)(SpinLock + 312);
              v34 = *(_QWORD *)(*(_QWORD *)v11 + 16LL);
              v13 = *(const IN_ADDR **)v34;
              v12 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v34 + 8);
              goto LABEL_19;
            }
            v12 = scopeid_unspecified.0;
            v13 = (const IN_ADDR *)&in6addr_any;
            if ( (_DWORD)v8 != 23 )
            {
              v13 = &in4addr_any;
            }
          }
          v16 = (*(_DWORD *)(SpinLock + 24) & 0x20) != 0;
LABEL_19:
          port = *(_WORD *)(SpinLock + 168);
          v18 = *(_QWORD *)(a2 + 48);
          if ( (_DWORD)v8 == 23 )
          {
            if ( v16 )
            {
              IN6ADDR_SETV4MAPPED(*(PSOCKADDR_IN6 *)(a2 + 48), v13, (SCOPE_ID)v12, port);
            }
            else
            {
              INETADDR_SETSOCKADDR(0x17u, (PSOCKADDR)v18, v13, (SCOPE_ID)v12, port);
            }
            v7 = sockaddr_size[0];
          }
          else
          {
            *(IN_ADDR *)(v18 + 4) = *v13;
            *(_WORD *)v18 = 2;
            *(_WORD *)(v18 + 2) = port;
            *(_QWORD *)(v18 + 8) = 0LL;
          }
          v19 = *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 40) + 24LL);
          if ( (unsigned int)v19 >= 0x23 )
          {
            v20 = v7;
          }
          else
          {
            v20 = sockaddr_size[v19];
          }
          v14 = 0;
          *(_QWORD *)(a2 + 72) = v20;
          goto LABEL_24;
        }
        v14 = -1073741789;
      }
      else
      {
        v14 = -1073741255;
      }
LABEL_24:
      _InterlockedDecrement((volatile signed __int32 *)(SpinLock + 8));
      KeLowerIrql(v5);
      return (unsigned int)v14;
    case 8:
      v22 = *(_QWORD *)(a2 + 40);
      if ( !v22 )
      {
        return (unsigned int)-1073741306;
      }
      v23 = *(__int16 **)(a2 + 32);
      if ( !v23 )
      {
        return (unsigned int)-1073741306;
      }
      v24 = *v23;
      if ( *v23 == 2 || v24 == 23 )
      {
        v25 = 28LL;
        if ( v24 != 23 )
        {
          v25 = 16LL;
        }
        if ( v22 >= v25 )
        {
          v26 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 40) + 24LL));
          if ( v27 < v26 )
          {
            return (unsigned int)-1073741306;
          }
          v38 = *(_QWORD *)(a2 + 32);
          v39 = *(_QWORD *)(a2 + 8);
          v40 = *(void **)a2;
          *(_QWORD *)(a2 + 72) = 0LL;
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
          v42 = Pool2;
          if ( Pool2 )
          {
            *((_QWORD *)Pool2 + 1) = SpinLock;
            if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 16)) <= 1 )
            {
              __fastfail(0xEu);
            }
            *((_QWORD *)Pool2 + 2) = v40;
            *((_QWORD *)Pool2 + 3) = v39;
            v43 = *(_WORD *)v38 == 2;
            *(_OWORD *)(Pool2 + 52) = *(_OWORD *)v38;
            if ( !v43 )
            {
              *(_QWORD *)(Pool2 + 68) = *(_QWORD *)(v38 + 16);
              *((_DWORD *)Pool2 + 19) = *(_DWORD *)(v38 + 24);
            }
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue((__int64)&UdpBindEndpointWorkQueue, (__int64)v42);
            }
            else
            {
              *v42 = 0LL;
              UdpBindEndpointWorkQueueRoutine(v42);
            }
            return 259;
          }
          else
          {
            return (unsigned int)-1073741801;
          }
        }
      }
      return (unsigned int)-1073741305;
    case 28:
      v28 = *(_QWORD *)(a2 + 40);
      if ( !v28 )
      {
        if ( *(_QWORD *)(a2 + 32) )
        {
          return (unsigned int)-1073741306;
        }
        goto LABEL_70;
      }
      v29 = *(__int16 **)(a2 + 32);
      if ( !v29 )
      {
        return (unsigned int)-1073741306;
      }
      v30 = *v29;
      if ( *v29 == 2 || v30 == 23 )
      {
        v31 = 28LL;
        if ( v30 != 23 )
        {
          v31 = 16LL;
        }
        if ( v28 >= v31 )
        {
          v32 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 40) + 24LL));
          if ( v33 < v32 )
          {
            return (unsigned int)-1073741306;
          }
LABEL_70:
          *(_QWORD *)(a2 + 72) = 0LL;
          return (unsigned int)UdpConnectRedirect(a2, SpinLock);
        }
      }
      return (unsigned int)-1073741305;
    case 32:
      if ( *(_QWORD *)(a2 + 56) >= 8uLL )
      {
        v35 = *(void **)(a2 + 48);
        v36 = *(void **)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)UdpQuerySecurityEndpoint((volatile signed __int64 *)SpinLock, *(void **)a2, v36, v35);
      }
      return (unsigned int)-1073741306;
  }
  if ( v2 != 40 )
  {
    if ( v2 != 24 )
    {
      return (unsigned int)-1073741822;
    }
    if ( *(_QWORD *)(a2 + 40) >= 8uLL )
    {
      v44 = *(PVOID **)(a2 + 32);
      v45 = *(void **)(a2 + 8);
      *(_QWORD *)(a2 + 72) = 0LL;
      return (unsigned int)UdpSetSecurityEndpoint((volatile signed __int64 *)SpinLock, *(void **)a2, v45, v44);
    }
    return (unsigned int)-1073741306;
  }
  v14 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(SpinLock + 40) + 24LL), a2, 1);
  if ( v14 >= 0 )
  {
    v37 = *(SOCKADDR **)(a2 + 32);
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)SpinLock, v37, 0);
  }
  return (unsigned int)v14;
}
