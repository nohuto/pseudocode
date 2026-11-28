/*
 * XREFs of UdpCreateMessageIndication @ 0x1400B9790
 * Callers:
 *     UdpReceiveControlMessages @ 0x140060050 (UdpReceiveControlMessages.c)
 *     UdpCreateMessageIndications @ 0x1400B94D0 (UdpCreateMessageIndications.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     PplAllocateFromLookasideListProcessor @ 0x1400288C0 (PplAllocateFromLookasideListProcessor.c)
 *     InetSetSockAddr @ 0x140054C40 (InetSetSockAddr.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x14007E430 (InetAllocateAndQueryAncillaryDataAf.c)
 *     InetTraceBasicDataCore @ 0x1400B8590 (InetTraceBasicDataCore.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1400B9B04 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1401011E0 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     UdpQueryAncillaryData @ 0x140158D24 (UdpQueryAncillaryData.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

char *__fastcall UdpCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        __int16 *a7,
        unsigned int a8,
        char a9)
{
  unsigned int v9; // ebx
  unsigned __int16 CurrentProcessorNumber; // di
  char *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // edi
  PVOID AncillaryDataAf; // rax
  int v23; // eax
  unsigned __int8 ProcessId; // al
  __int64 v26; // rcx
  char v27; // si
  ADDRESS_FAMILY *v28; // rbx
  ADDRESS_FAMILY *v29; // rdi
  UCHAR v30; // al
  char v31; // r8
  int v32; // r9d
  int v33; // ebx
  __int64 v34; // [rsp+60h] [rbp-31h] BYREF
  int v35; // [rsp+68h] [rbp-29h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+70h] [rbp-21h] BYREF
  _QWORD v37[2]; // [rsp+78h] [rbp-19h] BYREF

  v9 = a4;
  v35 = a5;
  LODWORD(v34) = a4;
  if ( a4 != -1 )
    v9 = a4 + a5;
  ProcNumber = 0;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v14 = (char *)PplAllocateFromLookasideListProcessor(UdpMessageIndicationPool, CurrentProcessorNumber);
  if ( v14 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8));
    *((_WORD *)v14 + 72) = CurrentProcessorNumber;
    v15 = *(_QWORD *)(a6 + 8);
    *(_QWORD *)v14 = 0LL;
    *((_QWORD *)v14 + 9) = v15;
    v16 = *(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL);
    *((_QWORD *)v14 + 1) = *(_QWORD *)(v16 + 8);
    v17 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
    *((_QWORD *)v14 + 8) = 0LL;
    *((_DWORD *)v14 + 4) = v17;
    *((_QWORD *)v14 + 3) = a8;
    *((_QWORD *)v14 + 7) = v14 + 80;
    *((_QWORD *)v14 + 6) = v14 + 112;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), a2, 25LL);
    v18 = *(_QWORD *)(a2 + 40);
    LOBYTE(v16) = v18 != a1;
    InetSetSockAddr(
      *(_WORD *)(v18 + 24),
      v16,
      (__int64)(v14 + 80),
      **(__int128 ***)(*(_QWORD *)(a6 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 16LL) + 8LL),
      a7[1]);
    v19 = *(_QWORD *)(a2 + 40);
    LOBYTE(v20) = v19 != a1;
    InetSetSockAddr(*(_WORD *)(v19 + 24), v20, (__int64)(v14 + 112), *(__int128 **)(a6 + 24), *(_DWORD *)(a6 + 20), *a7);
    v21 = v35;
    if ( v9 )
    {
      if ( v9 > 0x88 )
        AncillaryDataAf = InetAllocateAndQueryAncillaryDataAf(a1, a3, a6, v35, (int *)&v34, 0LL);
      else
        AncillaryDataAf = InetAllocateAndQueryAncillaryDataAf(a1, a3, a6, v35, (int *)&v34, v14 + 152);
    }
    else
    {
      *((_DWORD *)v14 + 10) = 0;
      AncillaryDataAf = 0LL;
    }
    *((_QWORD *)v14 + 4) = AncillaryDataAf;
    if ( v21 && AncillaryDataAf )
    {
      v33 = v34;
      UdpQueryAncillaryData(a2, a6, (unsigned int)&ProcNumber, (_DWORD)AncillaryDataAf + v34, (__int64)&v35, a9);
      v23 = v33 + v35;
    }
    else
    {
      v23 = v34;
    }
    *((_DWORD *)v14 + 10) = v23;
    if ( dword_140229424 && (byte_1402338A3 & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a2 + 48));
      v26 = *(_QWORD *)(a2 + 48);
      v27 = ProcessId;
      v37[1] = 0LL;
      v28 = (ADDRESS_FAMILY *)*((_QWORD *)v14 + 6);
      v29 = (ADDRESS_FAMILY *)*((_QWORD *)v14 + 7);
      v37[0] = a2;
      PsGetProcessStartKey(v26);
      SOCKADDR_SIZE(*v28);
      v30 = SOCKADDR_SIZE(*v29);
      McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES_V1,
        (unsigned int)v37,
        a2,
        0,
        *((_DWORD *)v14 + 6),
        v30,
        (__int64)v29,
        v32,
        (__int64)v28,
        v27,
        v31);
    }
    if ( qword_1402328C0 )
      InetTraceBasicDataCore(
        (__int64)&UdpInetTransport,
        0x80Bu,
        *(struct _KPROCESS **)(a2 + 48),
        *((_QWORD *)v14 + 3),
        *(_WORD *)(a1 + 24),
        *(int **)(a6 + 24),
        **(_DWORD ***)(*(_QWORD *)(a6 + 32) + 16LL),
        *a7,
        a7[1]);
  }
  return v14;
}
