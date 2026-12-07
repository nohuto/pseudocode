/*
 * XREFs of IppProtocolRouteRundown
 * Callers:
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceCompartment
 *     IppGetAddressesFromRoute
 *     IppGetNextCompartment
 *     McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer
 *     memset
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

_QWORD *__fastcall IppProtocolRouteRundown(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  unsigned __int64 v4; // r13
  int i; // edx
  _QWORD *result; // rax
  __int64 *v7; // rsi
  int v8; // r12d
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // [rsp+30h] [rbp-E8h]
  KIRQL v14[4]; // [rsp+98h] [rbp-80h] BYREF
  int v15; // [rsp+9Ch] [rbp-7Ch] BYREF
  int v16; // [rsp+A0h] [rbp-78h] BYREF
  int v17; // [rsp+A4h] [rbp-74h] BYREF
  int v18; // [rsp+A8h] [rbp-70h] BYREF
  unsigned int v19; // [rsp+ACh] [rbp-6Ch] BYREF
  int v20; // [rsp+B0h] [rbp-68h]
  __int64 v21; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-58h]
  __int128 v23; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-40h]
  _BYTE v25[128]; // [rsp+E8h] [rbp-30h] BYREF
  _BYTE v26[128]; // [rsp+168h] [rbp+50h] BYREF

  v22 = a1;
  memset(v26, 0, sizeof(v26));
  memset(v25, 0, sizeof(v25));
  v17 = 0;
  v18 = 0;
  v16 = 0;
  v23 = 0LL;
  v15 = 0;
  v21 = 0LL;
  v2 = a1;
  v3 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v14[0] = 0;
  v24 = 0LL;
  v19 = 0;
  v4 = (v3 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v3) >> 1)) >> 8;
  for ( i = 0; ; i = v8 )
  {
    result = IppGetNextCompartment(v2, i, 0LL);
    v7 = result;
    if ( !result )
    {
      break;
    }
    v8 = *(_DWORD *)result;
    v15 = 1;
    v24 = 0LL;
    v23 = 0LL;
    RtlAcquireScalableReadLock(result + 32, &v19, v14);
    do
    {
      LOWORD(v13) = 0;
      v9 = PtEnumOverTable(v7[72], 0LL, 0LL, (__int64)&v23, 0LL, v13, (__int64)&v15, (__int64)&v21);
      v20 = v9;
      if ( !v15 )
      {
        break;
      }
      v10 = v21;
      if ( v21 )
      {
        do
        {
          v11 = *(_QWORD *)(v10 + 8) - 8LL;
          v12 = 0LL;
          if ( PtGetData(v10) != v11 )
          {
            v12 = v11;
          }
          IppGetAddressesFromRoute(v10, 0LL, &v18, (__int64)v26, &v16, (PSOCKADDR_IN6)v25, &v17);
          if ( (unk_1402339CC & 4) != 0 )
          {
            McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer(
              (unsigned int)(v4 - *(_DWORD *)(v10 + 104)),
              *(unsigned int *)(v10 + 116),
              *(unsigned int *)(v10 + 112),
              *(_DWORD *)(*(_QWORD *)(v10 + 56) + 8LL),
              v8,
              v18,
              (__int64)v26,
              v17,
              v16,
              (__int64)v25,
              *(_DWORD *)(v10 + 124),
              *(_DWORD *)(v10 + 132),
              *(_DWORD *)(v10 + 48),
              v4 - *(_BYTE *)(v10 + 104),
              *(_DWORD *)(v10 + 112),
              *(_DWORD *)(v10 + 116),
              *(_DWORD *)(v10 + 28));
          }
          v10 = v12;
        }
        while ( v12 );
        v9 = v20;
      }
    }
    while ( v9 != -1073741197 );
    RtlReleaseScalableReadLock((__int64)(v7 + 32), v19, v14[0]);
    IppDereferenceCompartment(v7);
    v2 = v22;
  }
  return result;
}
