/*
 * XREFs of TcpIoControlListener
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine
 * Callees:
 *     InetSetSockAddr
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     SOCKADDR_SIZE
 *     TcpQuerySecurityListener
 *     TcpUnbindListenerWorkQueueRoutine
 */

__int64 __fastcall TcpIoControlListener(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v5; // ebx
  char v6; // r10
  __int16 v7; // r11
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 *v10; // r9
  unsigned int Value; // eax
  _QWORD *Pool2; // rax
  _QWORD *v14; // r14
  void *v15; // r9
  void *v16; // r8
  KIRQL v17; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  switch ( v2 )
  {
    case 16:
      v5 = 0;
      v17 = 0;
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 8), &v17);
      if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
      {
        if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL)) )
        {
          v5 = -1073741789;
        }
        else
        {
          v8 = *(_QWORD *)(a1 + 104);
          if ( v8 )
          {
            v9 = *(_QWORD *)(v8 + 16);
            v10 = *(__int128 **)v9;
            Value = *(_DWORD *)(v9 + 8);
          }
          else
          {
            Value = scopeid_unspecified.Value;
            v10 = (__int128 *)&in6addr_any;
            if ( v7 != 23 )
            {
              v10 = (__int128 *)&in4addr_any;
            }
          }
          InetSetSockAddr(v7, (v6 & 8) != 0, *(_QWORD *)(a2 + 48), v10, Value, *(_WORD *)(a1 + 122));
          *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL));
        }
      }
      else
      {
        v5 = -1073741255;
      }
      RtlReleaseReadLock(a1 + 8, v17);
      break;
    case 12:
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'WLcT');
      v14 = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = a1;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
        {
          __fastfail(0xEu);
        }
        Pool2[2] = *(_QWORD *)a2;
        Pool2[3] = *(_QWORD *)(a2 + 8);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue((__int64)&TcpUnbindListenerWorkQueue, (__int64)v14);
        }
        else
        {
          *v14 = 0LL;
          TcpUnbindListenerWorkQueueRoutine(v14);
        }
        return 259;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    case 32:
      if ( *(_QWORD *)(a2 + 56) >= 8uLL )
      {
        v15 = *(void **)(a2 + 48);
        v16 = *(void **)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpQuerySecurityListener((volatile signed __int64 *)a1, *(void **)a2, v16, v15);
      }
      else
      {
        return (unsigned int)-1073741306;
      }
    default:
      return (unsigned int)-1073741637;
  }
  return v5;
}
