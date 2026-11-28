/*
 * XREFs of UdpIoControlEndpoint @ 0x14007EF80
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine @ 0x14007EE50 (UdpTlProviderIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6ADDR_SETV4MAPPED @ 0x14007DA80 (IN6ADDR_SETV4MAPPED.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x14007FF10 (UdpBindEndpointWorkQueueRoutine.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1400F0E80 (InetValidateIoctlRequestAsAddress.c)
 *     UdpQuerySecurityEndpoint @ 0x140108560 (UdpQuerySecurityEndpoint.c)
 *     UdpConnectRedirect @ 0x14012AD60 (UdpConnectRedirect.c)
 *     UdpSetSecurityEndpoint @ 0x140157F60 (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(PKSPIN_LOCK SpinLock, _QWORD *a2, __int64 a3)
{
  int v3; // eax
  KIRQL v6; // bp
  KSPIN_LOCK v7; // r9
  UCHAR v8; // r11
  __int64 v9; // rdx
  unsigned int v10; // r8d
  KSPIN_LOCK v11; // r8
  KSPIN_LOCK v12; // rax
  int Value; // r8d
  __int128 *v14; // rax
  int v15; // esi
  __int64 v16; // r8
  bool v17; // cl
  __int16 v18; // r9
  __int64 v19; // r10
  __int64 v20; // rcx
  unsigned int v21; // ecx
  unsigned __int64 v23; // r8
  __int16 *v24; // rax
  __int16 v25; // cx
  unsigned __int64 v26; // rax
  UCHAR v27; // al
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // r8
  __int16 *v30; // rax
  __int16 v31; // cx
  unsigned __int64 v32; // rax
  UCHAR v33; // al
  unsigned __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // r8
  __int16 *v38; // rdx
  __int64 v39; // rbp
  __int64 v40; // r14
  __int64 v41; // r15
  __int64 Pool2; // rax
  _QWORD *v43; // rdi
  bool v44; // zf
  __int64 v45; // r9
  __int64 v46; // r8

  v3 = *((_DWORD *)a2 + 6);
  switch ( v3 )
  {
    case 16:
      v6 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)SpinLock);
      if ( (SpinLock[3] & 1) != 0 )
      {
        v7 = SpinLock[5];
        v8 = sockaddr_size[0];
        v9 = *(unsigned __int16 *)(v7 + 24);
        if ( (unsigned int)v9 >= 0x23 )
          v10 = sockaddr_size[0];
        else
          v10 = sockaddr_size[v9];
        if ( a2[7] >= (unsigned __int64)v10 )
        {
          v11 = SpinLock[13];
          if ( v11 )
          {
            v16 = *(_QWORD *)(v11 + 16);
            v14 = *(__int128 **)v16;
            Value = *(_DWORD *)(v16 + 8);
          }
          else
          {
            v12 = SpinLock[37];
            if ( v12 )
            {
              v17 = v7 != SpinLock[39];
              v35 = *(_QWORD *)(*(_QWORD *)v12 + 16LL);
              v14 = *(__int128 **)v35;
              Value = *(_DWORD *)(v35 + 8);
              goto LABEL_19;
            }
            Value = scopeid_unspecified.Value;
            v14 = (__int128 *)&in6addr_any;
            if ( (_DWORD)v9 != 23 )
              v14 = (__int128 *)&in4addr_any;
          }
          v17 = (SpinLock[3] & 0x20) != 0;
LABEL_19:
          v18 = *((_WORD *)SpinLock + 84);
          v19 = a2[6];
          if ( (_DWORD)v9 == 23 )
          {
            if ( v17 )
              IN6ADDR_SETV4MAPPED(a2[6], v14, Value, v18);
            else
              INETADDR_SETSOCKADDR(23, v19, v14, Value, v18);
            v8 = sockaddr_size[0];
          }
          else
          {
            *(_DWORD *)(v19 + 4) = *(_DWORD *)v14;
            *(_WORD *)v19 = 2;
            *(_WORD *)(v19 + 2) = v18;
            *(_QWORD *)(v19 + 8) = 0LL;
          }
          v20 = *(unsigned __int16 *)(SpinLock[5] + 24);
          if ( (unsigned int)v20 >= 0x23 )
            v21 = v8;
          else
            v21 = sockaddr_size[v20];
          v15 = 0;
          a2[9] = v21;
          goto LABEL_24;
        }
        v15 = -1073741789;
      }
      else
      {
        v15 = -1073741255;
      }
LABEL_24:
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v6);
      return (unsigned int)v15;
    case 8:
      v23 = a2[5];
      if ( !v23 )
        return (unsigned int)-1073741306;
      v24 = (__int16 *)a2[4];
      if ( !v24 )
        return (unsigned int)-1073741306;
      v25 = *v24;
      if ( *v24 == 2 || v25 == 23 )
      {
        v26 = 28LL;
        if ( v25 != 23 )
          v26 = 16LL;
        if ( v23 >= v26 )
        {
          v27 = SOCKADDR_SIZE(*(_WORD *)(SpinLock[5] + 24));
          if ( v28 < v27 )
            return (unsigned int)-1073741306;
          v39 = a2[4];
          v40 = a2[1];
          v41 = *a2;
          a2[9] = 0LL;
          Pool2 = ExAllocatePool2(64LL, 80LL, 1464165461LL);
          v43 = (_QWORD *)Pool2;
          if ( Pool2 )
          {
            *(_QWORD *)(Pool2 + 8) = SpinLock;
            if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
              __fastfail(0xEu);
            *(_QWORD *)(Pool2 + 16) = v41;
            *(_QWORD *)(Pool2 + 24) = v40;
            v44 = *(_WORD *)v39 == 2;
            *(_OWORD *)(Pool2 + 52) = *(_OWORD *)v39;
            if ( !v44 )
            {
              *(_QWORD *)(Pool2 + 68) = *(_QWORD *)(v39 + 16);
              *(_DWORD *)(Pool2 + 76) = *(_DWORD *)(v39 + 24);
            }
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v43);
            }
            else
            {
              *v43 = 0LL;
              UdpBindEndpointWorkQueueRoutine(v43);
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
      v29 = a2[5];
      if ( !v29 )
      {
        if ( a2[4] )
          return (unsigned int)-1073741306;
        goto LABEL_70;
      }
      v30 = (__int16 *)a2[4];
      if ( !v30 )
        return (unsigned int)-1073741306;
      v31 = *v30;
      if ( *v30 == 2 || v31 == 23 )
      {
        v32 = 28LL;
        if ( v31 != 23 )
          v32 = 16LL;
        if ( v29 >= v32 )
        {
          v33 = SOCKADDR_SIZE(*(_WORD *)(SpinLock[5] + 24));
          if ( v34 < v33 )
            return (unsigned int)-1073741306;
LABEL_70:
          a2[9] = 0LL;
          return (unsigned int)UdpConnectRedirect(a2, SpinLock);
        }
      }
      return (unsigned int)-1073741305;
    case 32:
      if ( a2[7] >= 8uLL )
      {
        v36 = a2[6];
        v37 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *a2, v37, v36);
      }
      return (unsigned int)-1073741306;
  }
  if ( v3 != 40 )
  {
    if ( v3 != 24 )
      return (unsigned int)-1073741822;
    if ( a2[5] >= 8uLL )
    {
      v45 = a2[4];
      v46 = a2[1];
      a2[9] = 0LL;
      return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *a2, v46, v45);
    }
    return (unsigned int)-1073741306;
  }
  LOBYTE(a3) = 1;
  v15 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(SpinLock[5] + 24), a2, a3);
  if ( v15 >= 0 )
  {
    v38 = (__int16 *)a2[4];
    a2[9] = 0LL;
    return (unsigned int)UdpSetDestinationEndpoint(SpinLock, v38, 0);
  }
  return (unsigned int)v15;
}
