/*
 * XREFs of UdpTlProviderMessageCalloutRoutine @ 0x140083BF0
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     UdpBindEndpoint @ 0x14007FDD0 (UdpBindEndpoint.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x140082900 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCloseEndpoint @ 0x1400856F8 (UdpCloseEndpoint.c)
 *     UdpCreateEndpoint @ 0x14008A2E8 (UdpCreateEndpoint.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x140157970 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall UdpTlProviderMessageCalloutRoutine(_QWORD *Parameter)
{
  int *v1; // rax
  __int64 v3; // rsi
  __int64 v4; // rbp
  ADDRESS_FAMILY *v5; // r15
  __int64 v6; // r14
  unsigned int v7; // r13d
  _QWORD *v8; // rdi
  __int64 v9; // r12
  int v10; // esi
  __int64 v11; // r12
  void *v12; // r13
  ADDRESS_FAMILY v13; // r14
  _QWORD *Pool2; // rax
  _QWORD *v15; // rdi
  __int64 v16; // rcx
  UCHAR v17; // al
  int v18[2]; // [rsp+40h] [rbp-A8h]
  _BYTE P[152]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v20; // [rsp+F0h] [rbp+8h]
  __int64 v21; // [rsp+F0h] [rbp+8h]
  __int64 v22; // [rsp+F8h] [rbp+10h]
  __int64 v23; // [rsp+F8h] [rbp+10h]
  PVOID Object; // [rsp+100h] [rbp+18h]
  __int64 v25; // [rsp+108h] [rbp+20h]

  v1 = (int *)Parameter[1];
  v3 = *((_QWORD *)v1 + 9);
  v4 = *((_QWORD *)v1 + 11);
  v5 = (ADDRESS_FAMILY *)*((_QWORD *)v1 + 8);
  if ( v1[4] >= 0 )
  {
    v11 = *((_QWORD *)v1 + 7);
    v12 = (void *)*((_QWORD *)v1 + 6);
    v13 = *v5;
    Object = (PVOID)*((_QWORD *)v1 + 5);
    v25 = *((_QWORD *)v1 + 4);
    v21 = *(_QWORD *)v1;
    v23 = *((_QWORD *)v1 + 1);
    *(_QWORD *)v18 = *Parameter;
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 80LL, 1464165461LL);
    v15 = Pool2;
    if ( Pool2 )
    {
      Pool2[2] = v21;
      Pool2[3] = v23;
      Pool2[4] = v4;
      Pool2[5] = v3;
      v17 = SOCKADDR_SIZE(v13);
      memmove(v15 + 6, v5, v17);
      v10 = 259;
      if ( (unsigned int)UdpCreateEndpoint(
                           v18[0],
                           (int)UdpCreateAndActivateEndpointCreateRequestComplete,
                           (int)v15,
                           v13,
                           v25,
                           Object,
                           v12,
                           v11) != 259 )
        UdpCreateAndActivateEndpointCreateRequestComplete(v15);
    }
    else
    {
      v10 = -1073741801;
    }
    goto LABEL_7;
  }
  v6 = *((_QWORD *)v1 + 3);
  v22 = *((_QWORD *)v1 + 1);
  v20 = *(_QWORD *)v1;
  memset(P, 0, 0x50uLL);
  v7 = 0;
  if ( (*(_DWORD *)(v6 + 24) & 1) != 0 )
  {
    v8 = P;
    v9 = -1LL;
    goto LABEL_4;
  }
  v8 = (_QWORD *)ExAllocatePool2(64LL, 80LL, 1464165461LL);
  v9 = 0LL;
  if ( v8 )
  {
LABEL_4:
    v8[1] = v6;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 + 16)) <= 1 )
      __fastfail(0xEu);
    v8[2] = v20;
    v8[5] = v3;
    v10 = 259;
    v8[3] = v22;
    v8[4] = v4;
    if ( (*(_DWORD *)(v6 + 24) & 1) == 0 )
    {
      if ( v5 )
      {
        v7 = UdpBindEndpoint(v6, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)v8, (__int64)v5);
        if ( v7 == 259 )
          goto LABEL_7;
      }
      else
      {
        v7 = -1073741811;
      }
    }
    UdpActivateEndpointBindRequestComplete(v8, v7, v9);
LABEL_7:
    *((_DWORD *)Parameter + 4) = v10;
    return;
  }
  v16 = Parameter[1];
  *((_DWORD *)Parameter + 4) = -1073741801;
  UdpCloseEndpoint(*(_QWORD *)(v16 + 24), 0LL);
}
