/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine @ 0x14008E9A0
 * Callers:
 *     TcpTlEndpointCloseEndpointCalloutRoutine @ 0x14008E320 (TcpTlEndpointCloseEndpointCalloutRoutine.c)
 *     TcpCloseEndpoint @ 0x14008E7D0 (TcpCloseEndpoint.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x140083430 (PtClientReleasePortRange.c)
 *     InetReleasePortUnderLock @ 0x140083540 (InetReleasePortUnderLock.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400859F8 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC948 (InetGetCompartmentUnderLock.c)
 *     UdpOffloadEnableUroForIpsec @ 0x140156CAC (UdpOffloadEnableUroForIpsec.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbp
  _QWORD *v3; // r14
  _QWORD *v4; // rbp
  __int64 v5; // rbx
  volatile signed __int32 *v6; // r8
  signed __int32 v7; // r10d
  volatile unsigned __int32 v8; // r9d
  unsigned __int32 v9; // r10d
  unsigned int v10; // r11d
  volatile unsigned __int32 v11; // ecx
  char *v12; // rdi
  unsigned int *v13; // rax
  PKSPIN_LOCK v14; // rbx
  unsigned int v15; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 *v17; // rax
  __int64 v18; // rbx
  __int16 v19; // r12
  __int64 v20; // r15
  signed __int32 v21; // r10d
  __int64 v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+28h] [rbp-60h]
  char v24[3]; // [rsp+41h] [rbp-47h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-44h]
  unsigned __int128 v26; // [rsp+48h] [rbp-40h] BYREF

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v2 - 18;
    if ( (v4[2] & 3) == 1 )
    {
      v13 = (unsigned int *)v4[11];
      v14 = TcpCompartmentSet;
      v25 = 0;
      v15 = *v13;
      if ( *v13 == 1 )
      {
        CompartmentUnderLock = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v14, v15, 0LL);
        RtlReleaseScalableReadLock(v14, v25, 0LL);
      }
      v17 = *(__int64 **)(CompartmentUnderLock + 32);
      v18 = v4[12];
      v19 = *((_WORD *)v4 + 57);
      v24[0] = 0;
      v20 = *v17;
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite((PERESOURCE)v20, 1u);
      InetReleasePortUnderLock((_RTL_BITMAP *)v20, v19, (__int64)(v4 + 15), v18, v24);
      ExReleaseResourceLite((PERESOURCE)v20);
      KeLeaveCriticalRegion();
      if ( v24[0] )
        PtClientReleasePortRange(v4[16]);
      v4[16] = 0LL;
      if ( *(_DWORD *)(v20 + 104) == 17 && v19 == -27631 )
        UdpOffloadEnableUroForIpsec();
      if ( dword_140229424 )
      {
        v26 = 0LL;
        if ( (byte_1402338A6 & 0x10) != 0 )
        {
          LODWORD(v23) = 0;
          LOWORD(v22) = __ROR2__(*((_WORD *)v4 + 57), 8);
          v26 = (unsigned __int64)v4;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&v26,
            v4,
            v22,
            v23,
            0LL);
        }
      }
    }
    v5 = _InterlockedDecrement64(v4 + 1);
    if ( v5 < 0 )
      KeBugCheck(0x1Cu);
    v6 = (volatile signed __int32 *)EndpointReferenceHistory;
    if ( EndpointReferenceHistory )
    {
      v7 = _InterlockedExchangeAdd((volatile signed __int32 *)EndpointReferenceHistory + 1, 1u);
      v8 = *v6;
      v9 = v7 + 1;
      v10 = 0;
      if ( *v6 )
      {
        v11 = *v6;
        do
        {
          v8 = v11;
          if ( !v6[18 * (v9 % v11) + 3] )
            break;
          v21 = _InterlockedExchangeAdd(v6 + 1, 1u);
          v8 = *v6;
          v9 = v21 + 1;
          ++v10;
          v11 = *v6;
        }
        while ( v10 < *v6 );
      }
      if ( v10 < v8 )
      {
        v12 = (char *)&v6[18 * (v9 % v8)];
        *((_DWORD *)v12 + 2) = v5;
        *((_DWORD *)v12 + 4) = PsGetCurrentThreadProcessId();
        *((_DWORD *)v12 + 5) = (unsigned int)PsGetCurrentThreadId();
        RtlCaptureStackBackTrace(1u, 6u, (PVOID *)v12 + 3, 0LL);
        *((_QWORD *)v12 + 9) = v4;
      }
    }
    if ( !v5 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        TcpCleanupEndpointWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
}
