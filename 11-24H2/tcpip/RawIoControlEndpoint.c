/*
 * XREFs of RawIoControlEndpoint @ 0x1400F0DD4
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x14008AB60 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     InetSetSockAddr @ 0x140054BC0 (InetSetSockAddr.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1400F0F80 (InetValidateIoctlRequestAsAddress.c)
 *     RawBindEndpoint @ 0x1400F1008 (RawBindEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1401598AC (RawSetDestinationEndpoint.c)
 */

__int64 __fastcall RawIoControlEndpoint(__int64 a1, __int64 *a2, __int64 a3)
{
  int v3; // eax
  unsigned __int64 v6; // rdx
  char v7; // r10
  __int16 v8; // r11
  __int64 v9; // rax
  __int64 *v10; // rax
  unsigned int Value; // eax
  __int128 *v12; // r9
  int v13; // ebx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v19; // rax
  int v20; // edx
  int v21; // ecx
  char v22; // r8
  __int64 v23; // r9
  char v24; // [rsp+20h] [rbp-18h]
  KIRQL v25; // [rsp+48h] [rbp+10h] BYREF

  v3 = *((_DWORD *)a2 + 6);
  if ( v3 != 16 )
  {
    if ( v3 == 8 )
    {
      v13 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 0LL);
      if ( v13 < 0 )
        return (unsigned int)v13;
      v15 = a2[4];
      v16 = a2[1];
      v17 = *a2;
      a2[9] = 0LL;
      return (unsigned int)RawBindEndpoint(a1, v17, v16, v15);
    }
    else
    {
      if ( v3 == 28 )
      {
        LOBYTE(a3) = 1;
        v13 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, a3);
        if ( v13 < 0 )
          return (unsigned int)v13;
        v24 = v22;
      }
      else
      {
        if ( v3 != 40 )
          return (unsigned int)-1073741822;
        LOBYTE(a3) = 1;
        v13 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, a3);
        if ( v13 < 0 )
          return (unsigned int)v13;
        v24 = 0;
      }
      v23 = a2[4];
      a2[9] = 0LL;
      return (unsigned int)RawSetDestinationEndpoint(v21, v20, a1, v23, v24);
    }
  }
  v25 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, &v25);
  if ( (*(_DWORD *)(a1 + 24) & 1) == 0 )
  {
    v13 = -1073741255;
    goto LABEL_9;
  }
  v6 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
  if ( a2[7] < v6 )
  {
    v13 = -1073741789;
    goto LABEL_9;
  }
  v9 = *(_QWORD *)(a1 + 112);
  if ( !v9 )
  {
    v10 = *(__int64 **)(a1 + 208);
    if ( !v10 )
    {
      Value = scopeid_unspecified.Value;
      v12 = (__int128 *)&in6addr_any;
      if ( v8 != 23 )
        v12 = (__int128 *)&in4addr_any;
      goto LABEL_8;
    }
    v9 = *v10;
  }
  v19 = *(_QWORD *)(v9 + 16);
  v12 = *(__int128 **)v19;
  Value = *(_DWORD *)(v19 + 8);
LABEL_8:
  LOBYTE(v6) = (v7 & 0x10) != 0;
  InetSetSockAddr(v8, v6, a2[6], v12, Value, 0);
  v13 = 0;
  a2[9] = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
LABEL_9:
  RtlReleaseReadLock(a1, v25);
  return (unsigned int)v13;
}
