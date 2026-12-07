/*
 * XREFs of IppDetectGatewayReachability
 * Callers:
 *     IppValidateSettingsOnReconnectWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceNeighbor
 *     IppIsOffLinkRoute
 *     IppReferenceNeighborEx
 *     IppResolveNeighbor
 *     IppSendNeighborProbe
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

char __fastcall IppDetectGatewayReachability(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned int v5; // ebx
  void (__fastcall *v6)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *); // rax
  char v7; // r13
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r15
  __int64 *v12; // rdi
  int v13; // r12d
  __int64 v14; // r8
  _QWORD *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // r14
  unsigned int i; // r14d
  __int64 j; // rsi
  volatile signed __int64 **v20; // rbx
  __int64 *v21; // rsi
  __int64 v22; // r14
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  KIRQL v26[4]; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 v27; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-21h] BYREF
  __int64 v29; // [rsp+58h] [rbp-19h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-11h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+68h] [rbp-9h] BYREF
  _QWORD *v32; // [rsp+78h] [rbp+7h]
  _BYTE v33[32]; // [rsp+80h] [rbp+Fh] BYREF

  v1 = *a1;
  v32 = a1;
  v26[0] = 0;
  v3 = *(_QWORD *)(v1 + 40);
  v4 = v1 + 256;
  v29 = 0LL;
  v27 = 0;
  Interval.QuadPart = 0LL;
  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  v5 = 0;
  v6 = *(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v3 + 184);
  v7 = 1;
  v28 = 0;
  v6(&in6addr_loopback, 0LL, 0LL, 0LL, v33, &v27);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v4, &v28, v26);
  if ( (int)PtGetExactMatch(*(_QWORD *)(v4 + 320), (__int64)v33, v27, 0LL, (__int64)&v29) < 0 )
  {
    goto LABEL_2;
  }
  v9 = v29;
  do
  {
    v10 = *(_QWORD *)(v9 + 8) - 8LL;
    if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v9 + 56) + 16LL) && IppIsOffLinkRoute(v9) )
    {
      ++v5;
    }
    v9 = v10;
  }
  while ( v29 != v10 );
  if ( v5 )
  {
    v11 = v5;
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v12 = (__int64 *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 8LL * v5, 'gnpI', &ExtendedParameters, 1u);
    if ( v12 )
    {
      v13 = 0;
      if ( (int)PtGetExactMatch(*(_QWORD *)(v4 + 320), (__int64)v33, v27, 0LL, (__int64)&v29) >= 0 )
      {
        v14 = v29;
        v15 = v32;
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
        RtlReleaseScalableReadLock(v4, v28, v26[0]);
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
            if ( IppResolveNeighbor(v12[j], 0LL, 0, 0) )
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
        RtlReleaseScalableReadLock(v4, v28, v26[0]);
      }
      ExFreePoolWithTag(v12, 0);
    }
    else
    {
      RtlReleaseScalableReadLock(v4, v28, v26[0]);
      if ( unk_1402338A3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v23,
          L"neighbor list for gateway reachability (IPNG)");
      }
    }
  }
  else
  {
LABEL_2:
    RtlReleaseScalableReadLock(v4, v28, v26[0]);
  }
  return v7;
}
