/*
 * XREFs of UdpCreateMessageIndication
 * Callers:
 *     UdpCreateMessageIndications
 *     UdpReceiveControlMessages
 * Callees:
 *     __security_check_cookie
 *     InetAllocateAndQueryAncillaryDataAf
 *     InetSetSockAddr
 *     InetTraceBasicDataCore
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer
 *     PplAllocateFromLookasideListProcessor
 *     SOCKADDR_SIZE
 *     TcpipQueryActivityIDFromNBLAndTransfer
 *     UdpQueryAncillaryData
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
  int v16; // eax
  int v17; // edi
  PVOID AncillaryDataAf; // rax
  int v19; // eax
  unsigned int ProcessId; // eax
  _KPROCESS *v22; // rcx
  unsigned int v23; // esi
  ADDRESS_FAMILY *v24; // rbx
  ADDRESS_FAMILY *v25; // rdi
  UCHAR v26; // al
  __int64 v27; // r8
  int v28; // r9d
  int v29; // ebx
  __int64 v30; // [rsp+20h] [rbp-71h]
  PVOID P; // [rsp+28h] [rbp-69h]
  __int64 v32; // [rsp+60h] [rbp-31h] BYREF
  int v33; // [rsp+68h] [rbp-29h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+70h] [rbp-21h] BYREF
  GUID v35; // [rsp+78h] [rbp-19h] BYREF

  v9 = a4;
  v33 = a5;
  LODWORD(v32) = a4;
  if ( a4 != -1 )
  {
    v9 = a4 + a5;
  }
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
    *((_QWORD *)v14 + 1) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
    v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
    *((_QWORD *)v14 + 8) = 0LL;
    *((_DWORD *)v14 + 4) = v16;
    *((_QWORD *)v14 + 3) = a8;
    *((_QWORD *)v14 + 7) = v14 + 80;
    *((_QWORD *)v14 + 6) = v14 + 112;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), a2, 25, (__int64 *)v14 + 8);
    }
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 40) + 24LL),
      *(_QWORD *)(a2 + 40) != a1,
      (__int64)(v14 + 80),
      **(__int128 ***)(*(_QWORD *)(a6 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 16LL) + 8LL),
      a7[1]);
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 40) + 24LL),
      *(_QWORD *)(a2 + 40) != a1,
      (__int64)(v14 + 112),
      *(__int128 **)(a6 + 24),
      *(_DWORD *)(a6 + 20),
      *a7);
    v17 = v33;
    if ( v9 )
    {
      if ( v9 > 0x88 )
      {
        AncillaryDataAf = InetAllocateAndQueryAncillaryDataAf(a1, a3, a6, v33, (int *)&v32, 0LL);
      }
      else
      {
        AncillaryDataAf = InetAllocateAndQueryAncillaryDataAf(a1, a3, a6, v33, (int *)&v32, v14 + 152);
      }
    }
    else
    {
      *((_DWORD *)v14 + 10) = 0;
      AncillaryDataAf = 0LL;
    }
    *((_QWORD *)v14 + 4) = AncillaryDataAf;
    if ( v17 && AncillaryDataAf )
    {
      v29 = v32;
      UdpQueryAncillaryData(
        a2,
        a6,
        (unsigned int *)&ProcNumber.Group,
        (__int64)AncillaryDataAf + (unsigned int)v32,
        (unsigned int *)&v33,
        a9);
      v19 = v29 + v33;
    }
    else
    {
      v19 = v32;
    }
    *((_DWORD *)v14 + 10) = v19;
    if ( dword_140229424 && (unk_1402338A3 & 1) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a2 + 48));
      v22 = *(_KPROCESS **)(a2 + 48);
      v23 = ProcessId;
      *(_QWORD *)v35.Data4 = 0LL;
      v24 = (ADDRESS_FAMILY *)*((_QWORD *)v14 + 6);
      v25 = (ADDRESS_FAMILY *)*((_QWORD *)v14 + 7);
      *(_QWORD *)&v35.Data1 = a2;
      PsGetProcessStartKey(v22);
      SOCKADDR_SIZE(*v24);
      v26 = SOCKADDR_SIZE(*v25);
      LODWORD(P) = *((_DWORD *)v14 + 6);
      LODWORD(v30) = 0;
      McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_ENDPOINT_RECEIVE_MESSAGES_V1,
        &v35,
        a2,
        v30,
        P,
        v26,
        v25,
        v28,
        v24,
        v23,
        v27);
    }
    if ( qword_1402328C0 )
    {
      InetTraceBasicDataCore(
        (__int64)&UdpInetTransport,
        0x80Bu,
        *(_KPROCESS **)(a2 + 48),
        *((_QWORD *)v14 + 3),
        *(_WORD *)(a1 + 24),
        *(int **)(a6 + 24),
        **(_DWORD ***)(*(_QWORD *)(a6 + 32) + 16LL),
        *a7,
        a7[1]);
    }
  }
  return v14;
}
