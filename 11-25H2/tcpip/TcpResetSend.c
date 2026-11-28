/*
 * XREFs of TcpResetSend @ 0x140135FB8
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1400B8FF0 (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1400B9BEC (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1401339C8 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x1401362F0 (TcpListenerReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1400B6890 (TcpTimerUpdateOnDemandQuotas.c)
 *     InetSendDatagramsAf @ 0x1400F4F20 (InetSendDatagramsAf.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x140119C54 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 */

void TcpResetSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const IN_ADDR *a5, unsigned int a6, ...)
{
  unsigned int LockArray_high; // ecx
  _DWORD *v10; // rbx
  bool v11; // sf
  unsigned __int64 MicrosecondCount; // rax
  char v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbp
  char *v17; // r9
  __int64 v18; // rbx
  __int64 v19; // rcx
  _BYTE *v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // rdx
  UCHAR v23; // al
  __int64 v24; // r8
  int v25; // edx
  __int64 v26; // [rsp+40h] [rbp-78h]
  __int64 v27; // [rsp+68h] [rbp-50h]
  __int64 v28; // [rsp+80h] [rbp-38h]
  __int64 v30; // [rsp+F0h] [rbp+38h] BYREF
  va_list va; // [rsp+F0h] [rbp+38h]
  va_list va1; // [rsp+F8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v30 = va_arg(va1, _QWORD);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v28 = LockArray_high;
  v10 = (char *)TimerTable + 240 * LockArray_high;
  if ( (_BYTE)v30
    || (v11 = v10[56] - 1 < 0, --v10[56], !v11)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        TcpTimerUpdateOnDemandQuotas(v10, MicrosecondCount / 0x3E8),
        v11 = v10[56] - 1 < 0,
        --v10[56],
        !v11) )
  {
    v13 = 20;
    v16 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL);
    if ( v16 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15, v14) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 10LL) + *(_QWORD *)(v16 + 16) + 16LL) = 0LL;
      v18 = *(_QWORD *)(v16 + 8);
      v19 = *(_QWORD *)(v18 + 8);
      if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
        v20 = *(_BYTE **)(v19 + 24);
      else
        v20 = MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
      v21 = *(unsigned int *)(v18 + 16);
      *(_WORD *)&v20[v21] = *(_WORD *)(a2 + 2);
      *(_WORD *)&v20[v21 + 2] = *(_WORD *)a2;
      if ( (*(_BYTE *)(a2 + 13) & 0x10) != 0 )
      {
        v13 = 4;
        *(_DWORD *)&v20[v21 + 4] = *(_DWORD *)(a2 + 8);
        *(_DWORD *)&v20[v21 + 8] = *(_DWORD *)(a2 + 8);
      }
      else
      {
        *(_DWORD *)&v20[v21 + 4] = 0;
        *(_DWORD *)&v20[v21 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a2 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a2 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a2 + 4)));
      }
      v20[v21 + 13] = v13;
      *(_DWORD *)&v20[v21 + 14] = 0;
      v20[v21 + 12] = 80;
      *(_WORD *)&v20[v21 + 18] = 0;
      v22 = 192 * v28;
      ++*(_QWORD *)(v22 + *(_QWORD *)(a3 + 128) + 56);
      ++*(_DWORD *)(v22 + *(_QWORD *)(a3 + 128) + 68);
      LODWORD(v30) = *(_DWORD *)&v20[v21];
      if ( byte_1402338A1 < 0 )
      {
        InetFormatLocalSockAddrAtDispatchLevel(a3, 0, a4, *(unsigned __int16 *)&v20[v21]);
        v17 = InetFormatSockAddrAtDispatchLevel(*(_WORD *)(a3 + 24), 0, 1, a5, a6, *(_WORD *)&v20[v21 + 2]);
        if ( byte_1402338A1 < 0 )
        {
          v23 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          LODWORD(v26) = v23;
          McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v23, v24, a1);
        }
      }
      if ( a1 )
        v25 = *(_DWORD *)(a1 + 444);
      else
        v25 = 0;
      InetSendDatagramsAf(
        a3,
        v16,
        0LL,
        (__int64)v17,
        0LL,
        a4,
        (__int64)a5,
        a6,
        v26,
        0LL,
        **(_QWORD **)(a4 + 8),
        (__int64)va,
        4 * ((unsigned __int8)v20[v21 + 12] >> 4),
        v27,
        0,
        v25);
    }
  }
}
