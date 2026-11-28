/*
 * XREFs of IppDetectGatewayReachability @ 0x1400971E8
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x14011D470 (IppValidateSettingsOnReconnectWorker.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppIsOffLinkRoute @ 0x140077370 (IppIsOffLinkRoute.c)
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 *     IppSendNeighborProbe @ 0x1400D8DC0 (IppSendNeighborProbe.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

char __fastcall IppDetectGatewayReachability(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  KSPIN_LOCK *v4; // rsi
  unsigned int v5; // ebx
  void (__fastcall *v6)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *); // rax
  char v7; // r13
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r15
  _QWORD *v12; // rdi
  int v13; // r12d
  __int64 v14; // r8
  _QWORD *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // r14
  unsigned int i; // r14d
  __int64 j; // rsi
  volatile signed __int64 **v20; // rbx
  _QWORD *v21; // rsi
  __int64 v22; // r14
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  KIRQL v26[4]; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 v27; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-21h] BYREF
  __int64 v29; // [rsp+58h] [rbp-19h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-11h] BYREF
  __int64 v31; // [rsp+68h] [rbp-9h] BYREF
  __int64 v32; // [rsp+70h] [rbp-1h]
  _QWORD *v33; // [rsp+78h] [rbp+7h]
  _BYTE v34[32]; // [rsp+80h] [rbp+Fh] BYREF

  v1 = *a1;
  v33 = a1;
  v26[0] = 0;
  v3 = *(_QWORD *)(v1 + 40);
  v4 = (KSPIN_LOCK *)(v1 + 256);
  v29 = 0LL;
  v27 = 0;
  Interval.QuadPart = 0LL;
  HIDWORD(v32) = 0;
  v5 = 0;
  v6 = *(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v3 + 184);
  v7 = 1;
  v28 = 0;
  v6(&in6addr_loopback, 0LL, 0LL, 0LL, v34, &v27);
  RtlAcquireScalableReadLock(v4, &v28, v26);
  if ( (int)PtGetExactMatch(v4[40], v34, v27, 0LL, &v29) < 0 )
    goto LABEL_2;
  v9 = v29;
  do
  {
    v10 = *(_QWORD *)(v9 + 8) - 8LL;
    if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v9 + 56) + 16LL) && IppIsOffLinkRoute(v9) )
      ++v5;
    v9 = v10;
  }
  while ( v29 != v10 );
  if ( v5 )
  {
    v11 = v5;
    v32 = 0LL;
    v31 = 1LL;
    v12 = (_QWORD *)ExAllocatePool3(64LL, 8LL * v5, 1735290953LL, &v31, 1);
    if ( v12 )
    {
      v13 = 0;
      if ( (int)PtGetExactMatch(v4[40], v34, v27, 0LL, &v29) >= 0 )
      {
        v14 = v29;
        v15 = v33;
        v16 = v29;
        do
        {
          v17 = *(_QWORD *)(v16 + 8) - 8LL;
          if ( v15[2] == *(_QWORD *)(*(_QWORD *)(v16 + 56) + 16LL) && IppIsOffLinkRoute(v16) )
          {
            v25 = *(_QWORD *)(v24 + 160);
            v12[v13] = v25;
            IppReferenceNeighborEx(v25, 1);
            v14 = v29;
            ++v13;
          }
          v16 = v17;
        }
        while ( v14 != v17 );
        RtlReleaseScalableReadLock((__int64)v4, v28, v26[0]);
        v7 = 0;
        v21 = v12;
        v22 = v5;
        do
        {
          IppSendNeighborProbe(*v21++);
          --v22;
        }
        while ( v22 );
        for ( i = 0; i < 2; ++i )
        {
          Interval.QuadPart = -5000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          for ( j = 0LL; (unsigned int)j < v5; j = (unsigned int)(j + 1) )
          {
            if ( IppResolveNeighbor(v12[j], 0LL, 0) )
            {
              v7 = 1;
              goto LABEL_23;
            }
          }
        }
LABEL_23:
        v20 = (volatile signed __int64 **)v12;
        do
        {
          IppDereferenceNeighbor(*v20++);
          --v11;
        }
        while ( v11 );
      }
      else
      {
        RtlReleaseScalableReadLock((__int64)v4, v28, v26[0]);
      }
      ExFreePoolWithTag(v12, 0);
    }
    else
    {
      RtlReleaseScalableReadLock((__int64)v4, v28, v26[0]);
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v23,
          L"neighbor list for gateway reachability (IPNG)");
    }
  }
  else
  {
LABEL_2:
    RtlReleaseScalableReadLock((__int64)v4, v28, v26[0]);
  }
  return v7;
}
