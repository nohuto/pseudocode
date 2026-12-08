/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine
 * Callers:
 *     TcpCloseEndpoint
 *     TcpTlEndpointCloseEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetGetCompartmentUnderLock
 *     InetReleasePortUnderLock
 *     McTemplateK0phqp_EtwWriteTransfer
 *     PtClientReleasePortRange
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpCleanupEndpointWorkQueueRoutine
 *     UdpOffloadEnableUroForIpsec
 */

void __fastcall TcpCloseEndpointWorkQueueRoutine(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rbp
  _QWORD *v3; // r14
  _QWORD *v4; // rbp
  __int64 v5; // rbx
  volatile signed __int32 *v6; // r8
  signed __int32 v7; // r10d
  volatile unsigned __int32 v8; // r9d
  unsigned __int32 v9; // r10d
  unsigned __int32 v10; // r11d
  __int64 v11; // rdx
  unsigned int *v12; // rdi
  int *v13; // rax
  PKSPIN_LOCK v14; // rbx
  int v15; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
  __int64 *v17; // rax
  __int64 v18; // rbx
  __int16 v19; // r12
  __int64 v20; // r15
  signed __int32 v21; // r10d
  __int64 v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+28h] [rbp-60h]
  KIRQL v24; // [rsp+40h] [rbp-48h] BYREF
  char v25[3]; // [rsp+41h] [rbp-47h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-44h] BYREF
  unsigned __int128 v27; // [rsp+48h] [rbp-40h] BYREF

  v1 = (_QWORD *)a1;
  do
  {
    v2 = v1;
    v3 = v1;
    v1 = (_QWORD *)*v1;
    v4 = v2 - 18;
    if ( (v4[2] & 3) == 1 )
    {
      v13 = (int *)v4[11];
      v14 = TcpCompartmentSet;
      v24 = 0;
      v26 = 0;
      v15 = *v13;
      if ( *v13 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v26, &v24);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v14, v15, 0);
        RtlReleaseScalableReadLock((__int64)v14, v26, v24);
      }
      v17 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
      v18 = v4[12];
      v19 = *((_WORD *)v4 + 57);
      v25[0] = 0;
      v20 = *v17;
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite((PERESOURCE)v20, 1u);
      InetReleasePortUnderLock((RTL_BITMAP *)v20, v19, (__int64)(v4 + 15), v18, v25);
      ExReleaseResourceLite((PERESOURCE)v20);
      KeLeaveCriticalRegion();
      if ( v25[0] )
      {
        PtClientReleasePortRange(v4[16]);
      }
      v4[16] = 0LL;
      if ( *(_DWORD *)(v20 + 104) == 17 && v19 == -27631 )
      {
        UdpOffloadEnableUroForIpsec();
      }
      if ( dword_140229424 )
      {
        v27 = 0LL;
        if ( (unk_1402339C6 & 0x10) != 0 )
        {
          LODWORD(v23) = 0;
          LOWORD(v22) = __ROR2__(*((_WORD *)v4 + 57), 8);
          v27 = (unsigned __int64)v4;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&v27,
            v4,
            v22,
            v23,
            0LL);
        }
      }
    }
    v5 = _InterlockedDecrement64(v4 + 1);
    if ( v5 < 0 )
    {
      KeBugCheck(0x1Cu);
    }
    v6 = (volatile signed __int32 *)EndpointReferenceHistory;
    if ( EndpointReferenceHistory )
    {
      v7 = _InterlockedExchangeAdd((volatile signed __int32 *)EndpointReferenceHistory + 1, 1u);
      v8 = *v6;
      v9 = v7 + 1;
      v10 = 0;
      if ( *v6 )
      {
        a1 = v8;
        do
        {
          v8 = a1;
          if ( !v6[18 * (v9 % (unsigned int)a1) + 3] )
          {
            break;
          }
          v21 = _InterlockedExchangeAdd(v6 + 1, 1u);
          v8 = *v6;
          v9 = v21 + 1;
          ++v10;
          a1 = *(unsigned int *)v6;
        }
        while ( v10 < *v6 );
      }
      if ( v10 < v8 )
      {
        v11 = v9 % v8;
        v12 = (unsigned int *)&v6[18 * (unsigned int)v11];
        v12[2] = v5;
        v12[4] = PsGetCurrentThreadProcessId(a1, v11);
        v12[5] = (unsigned int)PsGetCurrentThreadId();
        RtlCaptureStackBackTrace(1u, 6u, (PVOID *)v12 + 3, 0LL);
        *((_QWORD *)v12 + 9) = v4;
      }
    }
    if ( !v5 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, (__int64)v3);
      }
      else
      {
        *v3 = 0LL;
        TcpCleanupEndpointWorkQueueRoutine(v3);
      }
    }
  }
  while ( v1 );
}
