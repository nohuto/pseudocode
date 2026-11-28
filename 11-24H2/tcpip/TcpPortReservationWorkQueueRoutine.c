/*
 * XREFs of TcpPortReservationWorkQueueRoutine @ 0x1400BA640
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140060780 (InetGetCompartmentContext.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     TcpCleanupEndpoint @ 0x14008E3B0 (TcpCleanupEndpoint.c)
 *     InetVerifyAccessToPortReservation @ 0x1400BAA68 (InetVerifyAccessToPortReservation.c)
 *     InetReleasePortReservation @ 0x1400BAB38 (InetReleasePortReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1400BABD4 (AcquirePortReservationWithFlags.c)
 *     McTemplateK0qqhhx_EtwWriteTransfer @ 0x14012CFD8 (McTemplateK0qqhhx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall TcpPortReservationWorkQueueRoutine(_QWORD *P)
{
  unsigned __int64 v2; // rcx
  PVOID v3; // r14
  int v4; // edx
  __int64 v5; // rdi
  __int64 v6; // rbx
  signed int v7; // esi
  __int64 v8; // rbx
  __int16 *v9; // rcx
  __int16 v10; // r13
  PERESOURCE *CompartmentContext; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  PERESOURCE *v14; // rax
  PERESOURCE *v15; // rax
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  char v19; // al
  unsigned int ProcessId; // eax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  char ProcessStartKey; // al
  __int16 v24; // [rsp+40h] [rbp-40h]
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h]
  __int128 v27; // [rsp+58h] [rbp-28h] BYREF
  __int128 v28; // [rsp+68h] [rbp-18h] BYREF

  do
  {
    v2 = P[6];
    v3 = P;
    P = (_QWORD *)*P;
    v26 = 0LL;
    v4 = *((_DWORD *)v3 + 8);
    v5 = *((_QWORD *)v3 + 1);
    if ( v4 == -1744830364 )
    {
      if ( v2 < 4 || *((_QWORD *)v3 + 8) < 0x10uLL )
        goto LABEL_25;
      v9 = (__int16 *)*((_QWORD *)v3 + 5);
      v25 = 0LL;
      v10 = v9[1];
      v24 = *v9;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 88));
      v7 = AcquirePortReservationWithFlags(*CompartmentContext, *(PEPROCESS *)(v5 + 40), (__int64)&v25, 0);
      if ( v7 < 0 )
      {
        if ( dword_140229424 )
        {
          v28 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 40));
            v21 = *(_QWORD *)(v5 + 40);
            v22 = ProcessId;
            v28 = (unsigned __int64)v5;
            ProcessStartKey = PsGetProcessStartKey(v21);
            McTemplateK0qqhhx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ENDPOINT_FAILED_PORT_RESERVATION_V1,
              (unsigned int)&v28,
              v22,
              v7,
              v24,
              v10,
              ProcessStartKey);
          }
        }
      }
      else
      {
        if ( dword_140229424 )
        {
          v27 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v16 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 40));
            v17 = *(_QWORD *)(v5 + 40);
            v18 = v16;
            v27 = (unsigned __int64)v5;
            v19 = PsGetProcessStartKey(v17);
            McTemplateK0qqhhx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION_V1,
              (unsigned int)&v27,
              v18,
              0,
              v24,
              v10,
              v19);
          }
        }
        v12 = *((_QWORD *)v3 + 7);
        v13 = v25;
        v26 = 16LL;
        *(_WORD *)v12 = v24;
        *(_WORD *)(v12 + 2) = v10;
        *(_QWORD *)(v12 + 8) = v13;
      }
    }
    else
    {
      if ( v4 == -1744830363 )
      {
        if ( v2 >= 8 )
        {
          v15 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 88));
          v7 = (unsigned __int8)InetReleasePortReservation(*v15) == 0 ? 0xC000000D : 0;
          goto LABEL_8;
        }
LABEL_25:
        v7 = -1073741306;
        goto LABEL_8;
      }
      if ( v2 < 8 )
        goto LABEL_25;
      v6 = **((_QWORD **)v3 + 5);
      if ( !v6
        || (v14 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 88)),
            v7 = InetVerifyAccessToPortReservation(*v14),
            v7 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v5 + 256), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v5 + 16) & 1) != 0 )
        {
          v7 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v5 + 248) = v6;
          v7 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 256), 0, 1, 0);
      }
    }
LABEL_8:
    (*((void (__fastcall **)(_QWORD, _QWORD, __int64))v3 + 2))(*((_QWORD *)v3 + 3), (unsigned int)v7, v26);
    v8 = _InterlockedDecrement64((volatile signed __int64 *)(v5 + 8));
    if ( v8 < 0 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((unsigned int *)EndpointReferenceHistory, v8, v5);
    if ( !v8 )
      TcpCleanupEndpoint(v5);
    ExFreePoolWithTag(v3, 0x57456354u);
  }
  while ( P );
}
