/*
 * XREFs of IppInterfaceRundown @ 0x1401273FC
 * Callers:
 *     TcpipEtwCallback @ 0x140141884 (TcpipEtwCallback.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x14004AEBC (IppGetNextAddress.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     IppGetNextInterface @ 0x14004E250 (IppGetNextInterface.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     TcpipEvaluateNlFilter @ 0x14009AE04 (TcpipEvaluateNlFilter.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400DA620 (IppGetNextSubInterfaceOnInterface.c)
 *     McTemplateK0qqqz_EtwWriteTransfer @ 0x140120244 (McTemplateK0qqqz_EtwWriteTransfer.c)
 *     McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer @ 0x140130490 (McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

_QWORD *IppInterfaceRundown()
{
  _QWORD *result; // rax
  __int64 *i; // rdx
  _QWORD *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  int *j; // rdx
  __int64 v8; // rsi
  _QWORD *v9; // rsi
  _QWORD *k; // rbx
  _QWORD *v11; // rdi
  __int64 *m; // rdx
  _QWORD *NextSubInterfaceOnInterface; // rax
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // r8
  __int128 *n; // rdx
  __int64 v18; // rsi
  _QWORD *v19; // rsi
  _QWORD *ii; // rdi
  __int64 v21; // rbx
  int v22; // [rsp+60h] [rbp-41h]
  KIRQL v23; // [rsp+A8h] [rbp+7h] BYREF
  KIRQL v24[7]; // [rsp+A9h] [rbp+8h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+Fh] BYREF
  int v26; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+1Fh] BYREF
  __int128 v28; // [rsp+C8h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh] BYREF

  result = &retaddr;
  v23 = 0;
  if ( IpModuleStatus == 127 )
  {
    if ( (_BYTE)Ipv4Global )
    {
      for ( i = 0LL; ; i = &v27 )
      {
        result = IppGetNextInterface((__int64)&Ipv4Global, i);
        v11 = result;
        if ( !result )
          break;
        v27 = result[2];
        *((_BYTE *)result + 396) ^= (*((_BYTE *)result + 396) ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)*result))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)v11 + 94, &v23);
        v24[0] = 0;
        v2 = v11 + 44;
        RtlAcquireReadLock((volatile signed __int32 *)v11 + 74, v24);
        v3 = 0LL;
        if ( (_QWORD *)*v2 != v2 )
          v3 = *v2 - 72LL;
        if ( v3 && _InterlockedIncrement64((volatile signed __int64 *)(v3 + 64)) <= 1 )
          __fastfail(0xEu);
        RtlReleaseReadLock((__int64)(v11 + 37), v24[0]);
        if ( v3 )
        {
          v4 = *(_QWORD *)(*(_QWORD *)(v3 + 40) + 16LL);
          IppDereferenceSubInterface((PVOID)v3);
        }
        else
        {
          LOBYTE(v4) = 0;
        }
        RtlReleaseReadLock((__int64)(v11 + 47), v23);
        v25 = 0LL;
        if ( v11 != (_QWORD *)-592LL && *((_DWORD *)v11 + 152) )
        {
          for ( j = 0LL; (int)IppGetNextAddress(v11, j, (__int64)(v11 + 74), &v25) >= 0; j = &v26 )
          {
            v8 = v25;
            if ( dword_140229424
              && (!TcpipTraceFiltersExist || (*((_BYTE *)v11 + 396) & 2) != 0)
              && (byte_1402339C6 & 0x20) != 0 )
            {
              McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                *v11,
                v11[6],
                *((_DWORD *)v11 + 2),
                v4,
                4,
                ***(_DWORD ***)(v25 + 16),
                0,
                0LL,
                *(_DWORD *)(v11[6] + 20LL),
                *(_DWORD *)*v11,
                v22,
                *((_DWORD *)v11 + 14),
                *((_DWORD *)v11 + 100),
                *((_DWORD *)v11 + 10) != 0,
                *((_DWORD *)v11 + 101),
                v11[49],
                *((_DWORD *)v11 + 251),
                *((_DWORD *)v11 + 92),
                *((_DWORD *)v11 + 253));
            }
            v26 = ***(_DWORD ***)(v8 + 16);
            IppDereferenceLocalAddress(v8);
          }
        }
        v9 = (_QWORD *)v11[12];
        for ( k = (_QWORD *)*v9; k != v9; k = (_QWORD *)*k )
        {
          if ( dword_140229424
            && (!TcpipTraceFiltersExist || (*((_BYTE *)v11 + 396) & 2) != 0)
            && (byte_1402339C6 & 0x20) != 0 )
          {
            McTemplateK0qqqz_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v5,
              v6,
              *((_DWORD *)v11 + 2),
              *(_DWORD *)*v11,
              2,
              (const wchar_t *)(k[2] + 28LL));
          }
        }
        IppDereferenceInterface(v11);
      }
    }
    if ( (_BYTE)Ipv6Global )
    {
      for ( m = 0LL; ; m = &v27 )
      {
        result = IppGetNextInterface((__int64)&Ipv6Global, m);
        v21 = (__int64)result;
        if ( !result )
          break;
        v27 = result[2];
        *((_BYTE *)result + 396) ^= (*((_BYTE *)result + 396) ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)*result))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v21 + 376), &v23);
        NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(v21, 0LL, 0LL);
        if ( NextSubInterfaceOnInterface )
        {
          v14 = *(_QWORD *)(NextSubInterfaceOnInterface[5] + 16LL);
          IppDereferenceSubInterface(NextSubInterfaceOnInterface);
        }
        else
        {
          LOBYTE(v14) = 0;
        }
        RtlReleaseReadLock(v21 + 376, v23);
        v25 = 0LL;
        if ( v21 != -592 && *(_DWORD *)(v21 + 608) )
        {
          for ( n = 0LL; (int)IppGetNextAddress((KSPIN_LOCK *)v21, n, v21 + 592, &v25) >= 0; n = &v28 )
          {
            v18 = v25;
            if ( dword_140229424
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v21 + 396) & 2) != 0)
              && (byte_1402339C6 & 0x20) != 0 )
            {
              McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)v21,
                *(_QWORD *)(v21 + 48),
                *(_DWORD *)(v21 + 8),
                v14,
                6,
                0,
                *((unsigned __int16 *)off_1402222C0 + 3),
                **(_QWORD **)(v25 + 16),
                *(_DWORD *)(*(_QWORD *)(v21 + 48) + 20LL),
                **(_DWORD **)v21,
                v22,
                *(_DWORD *)(v21 + 56),
                *(_DWORD *)(v21 + 400),
                *(_DWORD *)(v21 + 40) != 0,
                *(_DWORD *)(v21 + 404),
                *(_QWORD *)(v21 + 392),
                *(_DWORD *)(v21 + 1004),
                *(_DWORD *)(v21 + 368),
                *(_DWORD *)(v21 + 1012));
            }
            v28 = *(_OWORD *)**(_QWORD **)(v18 + 16);
            IppDereferenceLocalAddress(v18);
          }
        }
        v19 = *(_QWORD **)(v21 + 96);
        for ( ii = (_QWORD *)*v19; ii != v19; ii = (_QWORD *)*ii )
        {
          if ( dword_140229424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v21 + 396) & 2) != 0)
            && (byte_1402339C6 & 0x20) != 0 )
          {
            McTemplateK0qqqz_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v15,
              v16,
              *(_DWORD *)(v21 + 8),
              **(_DWORD **)v21,
              23,
              (const wchar_t *)(ii[2] + 28LL));
          }
        }
        IppDereferenceInterface((PVOID)v21);
      }
    }
  }
  return result;
}
