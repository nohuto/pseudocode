/*
 * XREFs of RawIoControlEndpoint
 * Callers:
 *     RawTlProviderIoControlEndpoint
 * Callees:
 *     InetSetSockAddr
 *     InetValidateIoctlRequestAsAddress
 *     RawBindEndpoint
 *     RawSetDestinationEndpoint
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     SOCKADDR_SIZE
 */

__int64 __fastcall RawIoControlEndpoint(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v5; // r10
  __int16 v6; // r11
  __int64 v7; // rax
  __int64 *v8; // rax
  unsigned int Value; // eax
  __int128 *v10; // r9
  int v11; // ebx
  __int128 *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // r8
  SOCKADDR *v21; // r9
  char v22; // [rsp+20h] [rbp-18h]
  KIRQL v23; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 != 16 )
  {
    if ( v2 == 8 )
    {
      v11 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 0);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      v13 = *(__int128 **)(a2 + 32);
      v14 = *(_QWORD *)(a2 + 8);
      v15 = *(_QWORD *)a2;
      *(_QWORD *)(a2 + 72) = 0LL;
      return (unsigned int)RawBindEndpoint(a1, v15, v14, v13);
    }
    else
    {
      if ( v2 == 28 )
      {
        v11 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
        if ( v11 < 0 )
        {
          return (unsigned int)v11;
        }
        v22 = v20;
      }
      else
      {
        if ( v2 != 40 )
        {
          return (unsigned int)-1073741822;
        }
        v11 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
        if ( v11 < 0 )
        {
          return (unsigned int)v11;
        }
        v22 = 0;
      }
      v21 = *(SOCKADDR **)(a2 + 32);
      *(_QWORD *)(a2 + 72) = 0LL;
      return (unsigned int)RawSetDestinationEndpoint(v19, v18, a1, v21, v22);
    }
  }
  v23 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, &v23);
  if ( (*(_DWORD *)(a1 + 24) & 1) == 0 )
  {
    v11 = -1073741255;
    goto LABEL_9;
  }
  if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL)) )
  {
    v11 = -1073741789;
    goto LABEL_9;
  }
  v7 = *(_QWORD *)(a1 + 112);
  if ( !v7 )
  {
    v8 = *(__int64 **)(a1 + 208);
    if ( !v8 )
    {
      Value = scopeid_unspecified.Value;
      v10 = (__int128 *)&in6addr_any;
      if ( v6 != 23 )
      {
        v10 = (__int128 *)&in4addr_any;
      }
      goto LABEL_8;
    }
    v7 = *v8;
  }
  v17 = *(_QWORD *)(v7 + 16);
  v10 = *(__int128 **)v17;
  Value = *(_DWORD *)(v17 + 8);
LABEL_8:
  InetSetSockAddr(v6, (v5 & 0x10) != 0, *(_QWORD *)(a2 + 48), v10, Value, 0);
  v11 = 0;
  *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
LABEL_9:
  RtlReleaseReadLock(a1, v23);
  return (unsigned int)v11;
}
