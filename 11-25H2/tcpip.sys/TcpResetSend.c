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
  __int64 v15; // rbp
  SOCKADDR_IN6_LH *v16; // r9
  __int64 v17; // rbx
  __int64 v18; // rcx
  _BYTE *v19; // rdi
  __int64 v20; // rsi
  __int64 v21; // rdx
  UCHAR v22; // al
  __int64 v23; // r8
  int v24; // edx
  int v26; // [rsp+40h] [rbp-78h]
  int v27; // [rsp+68h] [rbp-50h]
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
    v15 = v13;
    if ( v13 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
      {
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 10LL) + *(_QWORD *)(v15 + 16) + 16LL) = 0LL;
      }
      v17 = *(_QWORD *)(v15 + 8);
      v18 = *(_QWORD *)(v17 + 8);
      if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      {
        v19 = *(_BYTE **)(v18 + 24);
      }
      else
      {
        v19 = MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v20 = *(unsigned int *)(v17 + 16);
      *(_WORD *)&v19[v20] = *(_WORD *)(a2 + 2);
      *(_WORD *)&v19[v20 + 2] = *(_WORD *)a2;
      if ( (*(_BYTE *)(a2 + 13) & 0x10) != 0 )
      {
        v14 = 4;
        *(_DWORD *)&v19[v20 + 4] = *(_DWORD *)(a2 + 8);
        *(_DWORD *)&v19[v20 + 8] = *(_DWORD *)(a2 + 8);
      }
      else
      {
        *(_DWORD *)&v19[v20 + 4] = 0;
        *(_DWORD *)&v19[v20 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a2 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a2 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a2 + 4)));
      }
      v19[v20 + 13] = v14;
      *(_DWORD *)&v19[v20 + 14] = 0;
      v19[v20 + 12] = 80;
      *(_WORD *)&v19[v20 + 18] = 0;
      v21 = 192 * v28;
      ++*(_QWORD *)(v21 + *(_QWORD *)(a3 + 128) + 56);
      ++*(_DWORD *)(v21 + *(_QWORD *)(a3 + 128) + 68);
      LODWORD(v30) = *(_DWORD *)&v19[v20];
      if ( unk_1402338A1 < 0 )
      {
        InetFormatLocalSockAddrAtDispatchLevel(a3, 0, a4, *(_WORD *)&v19[v20]);
        v16 = InetFormatSockAddrAtDispatchLevel(*(_WORD *)(a3 + 24), 0, 1, a5, (SCOPE_ID)a6, *(_WORD *)&v19[v20 + 2]);
        if ( unk_1402338A1 < 0 )
        {
          v22 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          v26 = v22;
          McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v22, v23, a1);
        }
      }
      if ( a1 )
      {
        v24 = *(_DWORD *)(a1 + 444);
      }
      else
      {
        v24 = 0;
      }
      LODWORD(v13) = InetSendDatagramsAf(
                       a3,
                       v15,
                       0LL,
                       (__int64)v16,
                       0LL,
                       a4,
                       (__int64)a5,
                       a6,
                       v26,
                       0LL,
                       **(_QWORD **)(a4 + 8),
                       (__int64)va,
                       4 * ((unsigned __int8)v19[v20 + 12] >> 4),
                       v27,
                       0,
                       v24);
    }
  }
  return v13;
}
