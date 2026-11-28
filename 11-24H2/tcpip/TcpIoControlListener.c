/*
 * XREFs of TcpIoControlListener @ 0x14003791C
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine @ 0x140037390 (TcpTlListenerIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     InetSetSockAddr @ 0x140054BC0 (InetSetSockAddr.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x140125D60 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpQuerySecurityListener @ 0x1401507F8 (TcpQuerySecurityListener.c)
 */

__int64 __fastcall TcpIoControlListener(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdx
  char v7; // r10
  unsigned __int16 v8; // r11
  __int64 v9; // rax
  __int64 v10; // rax
  void *v11; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v12; // eax
  _QWORD *Pool2; // rax
  _QWORD *v15; // r14
  __int64 v16; // r9
  __int64 v17; // r8

  v2 = *(_DWORD *)(a2 + 24);
  switch ( v2 )
  {
    case 16:
      v5 = 0;
      RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 8));
      if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
      {
        v6 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL));
        if ( *(_QWORD *)(a2 + 56) < v6 )
        {
          v5 = -1073741789;
        }
        else
        {
          v9 = *(_QWORD *)(a1 + 104);
          if ( v9 )
          {
            v10 = *(_QWORD *)(v9 + 16);
            v11 = *(void **)v10;
            v12 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v10 + 8);
          }
          else
          {
            v12 = scopeid_unspecified.0;
            v11 = (void *)&in6addr_any;
            if ( v8 != 23 )
              v11 = (void *)&in4addr_any;
          }
          LOBYTE(v6) = (v7 & 8) != 0;
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int16))InetSetSockAddr)(
            v8,
            v6,
            *(_QWORD *)(a2 + 48),
            (_DWORD)v11,
            v12,
            *(_WORD *)(a1 + 122));
          v6 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL));
          *(_QWORD *)(a2 + 72) = v6;
        }
      }
      else
      {
        v5 = -1073741255;
      }
      LOBYTE(v6) = 0;
      RtlReleaseReadLock(a1 + 8, v6);
      break;
    case 12:
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1464623956LL);
      v15 = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = a1;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
          __fastfail(0xEu);
        Pool2[2] = *(_QWORD *)a2;
        Pool2[3] = *(_QWORD *)(a2 + 8);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpUnbindListenerWorkQueue, v15);
        }
        else
        {
          *v15 = 0LL;
          TcpUnbindListenerWorkQueueRoutine(v15);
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
        v16 = *(_QWORD *)(a2 + 48);
        v17 = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpQuerySecurityListener(a1, *(_QWORD *)a2, v17, v16);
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
