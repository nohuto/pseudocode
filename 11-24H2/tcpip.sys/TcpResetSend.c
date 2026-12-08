/*
 * XREFs of TcpResetSend
 * Callers:
 *     TcpDiscardReceive
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpSynTcbReceive
 *     TcpTcbCarefulDatagram
 *     TcpTcbReceive
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetSendDatagramsAf
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpQueryMicrosecondCount
 *     TcpTimerUpdateOnDemandQuotas
 */

int TcpResetSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const IN_ADDR *a5, int a6, ...)
{
  unsigned int LockArray_high; // ecx
  _DWORD *v10; // rbx
  bool v11; // sf
  unsigned __int64 MicrosecondCount; // rax
  __int64 v13; // rax
  char v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbp
  SOCKADDR_IN6_LH *v18; // r9
  __int64 v19; // rbx
  __int64 v20; // rcx
  _BYTE *v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rdx
  UCHAR v24; // al
  __int64 v25; // r8
  int v26; // edx
  int v28; // [rsp+40h] [rbp-78h]
  int v29; // [rsp+68h] [rbp-50h]
  __int64 v30; // [rsp+80h] [rbp-38h]
  __int64 v32; // [rsp+F0h] [rbp+38h] BYREF
  va_list va1; // [rsp+F8h] [rbp+40h] BYREF
  va_list va; // [rsp+F0h] [rbp+38h]

  va_start(va1, a6);
  va_start(va, a6);
  v32 = va_arg(va1, _QWORD);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v30 = LockArray_high;
  v10 = (char *)TimerTable + 240 * LockArray_high;
  if ( (_BYTE)v32
    || (v11 = v10[56] - 1 < 0, --v10[56], !v11)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        LODWORD(v13) = TcpTimerUpdateOnDemandQuotas(v10, MicrosecondCount / 0x3E8),
        v11 = v10[56] - 1 < 0,
        --v10[56],
        !v11) )
  {
    v14 = 20;
    v13 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpSendNetBufferListPool,
            260LL,
            20LL,
            8LL,
            (__int64)TcpSendDatagramsComplete,
            0LL);
    v17 = v13;
    if ( v13 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16, v15) )
      {
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 10LL) + *(_QWORD *)(v17 + 16) + 16LL) = 0LL;
      }
      v19 = *(_QWORD *)(v17 + 8);
      v20 = *(_QWORD *)(v19 + 8);
      if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
      {
        v21 = *(_BYTE **)(v20 + 24);
      }
      else
      {
        v21 = MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v22 = *(unsigned int *)(v19 + 16);
      *(_WORD *)&v21[v22] = *(_WORD *)(a2 + 2);
      *(_WORD *)&v21[v22 + 2] = *(_WORD *)a2;
      if ( (*(_BYTE *)(a2 + 13) & 0x10) != 0 )
      {
        v14 = 4;
        *(_DWORD *)&v21[v22 + 4] = *(_DWORD *)(a2 + 8);
        *(_DWORD *)&v21[v22 + 8] = *(_DWORD *)(a2 + 8);
      }
      else
      {
        *(_DWORD *)&v21[v22 + 4] = 0;
        *(_DWORD *)&v21[v22 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a2 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a2 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a2 + 4)));
      }
      v21[v22 + 13] = v14;
      *(_DWORD *)&v21[v22 + 14] = 0;
      v21[v22 + 12] = 80;
      *(_WORD *)&v21[v22 + 18] = 0;
      v23 = 192 * v30;
      ++*(_QWORD *)(v23 + *(_QWORD *)(a3 + 128) + 56);
      ++*(_DWORD *)(v23 + *(_QWORD *)(a3 + 128) + 68);
      LODWORD(v32) = *(_DWORD *)&v21[v22];
      if ( unk_1402339C1 < 0 )
      {
        InetFormatLocalSockAddrAtDispatchLevel(a3, 0, a4, *(_WORD *)&v21[v22]);
        v18 = InetFormatSockAddrAtDispatchLevel(*(_WORD *)(a3 + 24), 0, 1, a5, (SCOPE_ID)a6, *(_WORD *)&v21[v22 + 2]);
        if ( unk_1402339C1 < 0 )
        {
          v24 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          v28 = v24;
          McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v24, v25, a1);
        }
      }
      if ( a1 )
      {
        v26 = *(_DWORD *)(a1 + 444);
      }
      else
      {
        v26 = 0;
      }
      LODWORD(v13) = InetSendDatagramsAf(
                       a3,
                       v17,
                       0LL,
                       (__int64)v18,
                       0LL,
                       a4,
                       (__int64)a5,
                       a6,
                       v28,
                       0LL,
                       **(_QWORD **)(a4 + 8),
                       (__int64)va,
                       4 * ((unsigned __int8)v21[v22 + 12] >> 4),
                       v29,
                       0,
                       v26);
    }
  }
  return v13;
}
