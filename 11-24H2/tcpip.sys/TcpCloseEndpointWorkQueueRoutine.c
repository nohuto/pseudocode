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
  __int64 v13; // rdx
  int *v14; // rax
  PKSPIN_LOCK v15; // rbx
  int v16; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
  __int64 *v18; // rax
  __int64 v19; // rbx
  __int16 v20; // r12
  __int64 v21; // r15
  signed __int32 v22; // r10d
  __int64 v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+28h] [rbp-60h]
  KIRQL v25; // [rsp+40h] [rbp-48h] BYREF
  char v26[3]; // [rsp+41h] [rbp-47h] BYREF
  unsigned int v27; // [rsp+44h] [rbp-44h] BYREF
  unsigned __int128 v28; // [rsp+48h] [rbp-40h] BYREF

  v1 = (_QWORD *)a1;
  do
  {
    v2 = v1;
    v3 = v1;
    v1 = (_QWORD *)*v1;
    v4 = v2 - 18;
    if ( (v4[2] & 3) == 1 )
    {
      v14 = (int *)v4[11];
      v15 = TcpCompartmentSet;
      v25 = 0;
      v27 = 0;
      v16 = *v14;
      if ( *v14 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v27, &v25);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v15, v16, 0);
        RtlReleaseScalableReadLock((__int64)v15, v27, v25);
      }
      v18 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
      v19 = v4[12];
      v20 = *((_WORD *)v4 + 57);
      v26[0] = 0;
      v21 = *v18;
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite((PERESOURCE)v21, 1u);
      InetReleasePortUnderLock((RTL_BITMAP *)v21, v20, (__int64)(v4 + 15), v19, v26);
      ExReleaseResourceLite((PERESOURCE)v21);
      KeLeaveCriticalRegion();
      if ( v26[0] )
      {
        PtClientReleasePortRange(v4[16]);
      }
      v4[16] = 0LL;
      if ( *(_DWORD *)(v21 + 104) == 17 && v20 == -27631 )
      {
        UdpOffloadEnableUroForIpsec();
      }
      if ( dword_140229424 )
      {
        v28 = 0LL;
        if ( (unk_1402339C6 & 0x10) != 0 )
        {
          LODWORD(v24) = 0;
          LOWORD(v23) = __ROR2__(*((_WORD *)v4 + 57), 8);
          v28 = (unsigned __int64)v4;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&v28,
            v4,
            v23,
            v24,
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
          v22 = _InterlockedExchangeAdd(v6 + 1, 1u);
          v8 = *v6;
          v9 = v22 + 1;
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
        TcpCleanupEndpointWorkQueueRoutine(v3, v13);
      }
    }
  }
  while ( v1 );
}
