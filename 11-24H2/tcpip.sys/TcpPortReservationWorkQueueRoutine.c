/*
 * XREFs of TcpPortReservationWorkQueueRoutine
 * Callers:
 *     TcpSetSockOptEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcquirePortReservationWithFlags
 *     InetGetCompartmentContext
 *     InetReleasePortReservation
 *     InetVerifyAccessToPortReservation
 *     McTemplateK0qqhhx_EtwWriteTransfer
 *     RhAppendHistory
 *     TcpCleanupEndpoint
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
  __int16 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rax
  PERESOURCE *v15; // rax
  __int64 v16; // rbx
  PERESOURCE *v17; // rax
  unsigned int v18; // eax
  _KPROCESS *v19; // rcx
  int v20; // ebx
  char v21; // al
  unsigned int ProcessId; // eax
  _KPROCESS *v23; // rcx
  int v24; // ebx
  char ProcessStartKey; // al
  __int16 v26; // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h] BYREF
  __int64 v28; // [rsp+50h] [rbp-30h]
  unsigned __int128 v29; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int128 v30; // [rsp+68h] [rbp-18h] BYREF

  do
  {
    v2 = P[6];
    v3 = P;
    P = (_QWORD *)*P;
    v28 = 0LL;
    v4 = *((_DWORD *)v3 + 8);
    v5 = *((_QWORD *)v3 + 1);
    if ( v4 == -1744830364 )
    {
      if ( v2 < 4 || *((_QWORD *)v3 + 8) < 0x10uLL )
      {
        goto LABEL_25;
      }
      v9 = (__int16 *)*((_QWORD *)v3 + 5);
      v27 = 0LL;
      v10 = v9[1];
      v26 = *v9;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 88));
      v7 = AcquirePortReservationWithFlags(*CompartmentContext, &v26, v10, v5, *(PEPROCESS *)(v5 + 40), &v27, 0);
      if ( v7 < 0 )
      {
        if ( dword_140229424 )
        {
          v30 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 40));
            v23 = *(_KPROCESS **)(v5 + 40);
            v24 = ProcessId;
            v30 = (unsigned __int64)v5;
            ProcessStartKey = PsGetProcessStartKey(v23);
            McTemplateK0qqhhx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ENDPOINT_FAILED_PORT_RESERVATION_V1,
              (const GUID *)&v30,
              v24,
              v7,
              v26,
              v10,
              ProcessStartKey);
          }
        }
      }
      else
      {
        v12 = v26;
        if ( dword_140229424 )
        {
          v29 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v18 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 40));
            v19 = *(_KPROCESS **)(v5 + 40);
            v20 = v18;
            v29 = (unsigned __int64)v5;
            v21 = PsGetProcessStartKey(v19);
            McTemplateK0qqhhx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION_V1,
              (const GUID *)&v29,
              v20,
              0,
              v12,
              v10,
              v21);
          }
        }
        v13 = *((_QWORD *)v3 + 7);
        v14 = v27;
        v28 = 16LL;
        *(_WORD *)v13 = v12;
        *(_WORD *)(v13 + 2) = v10;
        *(_QWORD *)(v13 + 8) = v14;
      }
    }
    else
    {
      if ( v4 == -1744830363 )
      {
        if ( v2 >= 8 )
        {
          v16 = **((_QWORD **)v3 + 5);
          v17 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 88));
          v7 = InetReleasePortReservation(*v17, v16, *(_QWORD *)(v5 + 40)) == 0 ? 0xC000000D : 0;
          goto LABEL_8;
        }
LABEL_25:
        v7 = -1073741306;
        goto LABEL_8;
      }
      if ( v2 < 8 )
      {
        goto LABEL_25;
      }
      v6 = **((_QWORD **)v3 + 5);
      if ( !v6
        || (v15 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 88)),
            v7 = InetVerifyAccessToPortReservation(*v15, v6, *(_QWORD *)(v5 + 40)),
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
    (*((void (__fastcall **)(_QWORD, _QWORD, __int64))v3 + 2))(*((_QWORD *)v3 + 3), (unsigned int)v7, v28);
    v8 = _InterlockedDecrement64((volatile signed __int64 *)(v5 + 8));
    if ( v8 < 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((__int64)EndpointReferenceHistory, v8, v5);
    }
    if ( !v8 )
    {
      TcpCleanupEndpoint(v5);
    }
    ExFreePoolWithTag(v3, 'WEcT');
  }
  while ( P );
}
