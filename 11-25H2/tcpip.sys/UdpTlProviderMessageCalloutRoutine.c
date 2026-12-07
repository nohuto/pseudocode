/*
 * XREFs of UdpTlProviderMessageCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset
 *     SOCKADDR_SIZE
 *     UdpActivateEndpointBindRequestComplete
 *     UdpBindEndpoint
 *     UdpCloseEndpoint
 *     UdpCreateAndActivateEndpointCreateRequestComplete
 *     UdpCreateEndpoint
 */

void __fastcall UdpTlProviderMessageCalloutRoutine(__int64 *Parameter)
{
  __int64 v1; // rax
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
  __int64 v15; // rdi
  __int64 v16; // rcx
  UCHAR v17; // al
  unsigned int Endpoint; // eax
  __int64 v19; // [rsp+40h] [rbp-A8h]
  _BYTE P[152]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v21; // [rsp+F0h] [rbp+8h]
  __int64 v22; // [rsp+F0h] [rbp+8h]
  __int64 v23; // [rsp+F8h] [rbp+10h]
  __int64 v24; // [rsp+F8h] [rbp+10h]
  _KPROCESS *Object; // [rsp+100h] [rbp+18h]
  __int64 v26; // [rsp+108h] [rbp+20h]

  v1 = Parameter[1];
  v3 = *(_QWORD *)(v1 + 72);
  v4 = *(_QWORD *)(v1 + 88);
  v5 = *(ADDRESS_FAMILY **)(v1 + 64);
  if ( *(int *)(v1 + 16) >= 0 )
  {
    v11 = *(_QWORD *)(v1 + 56);
    v12 = *(void **)(v1 + 48);
    v13 = *v5;
    Object = *(_KPROCESS **)(v1 + 40);
    v26 = *(_QWORD *)(v1 + 32);
    v22 = *(_QWORD *)v1;
    v24 = *(_QWORD *)(v1 + 8);
    v19 = *Parameter;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
    v15 = (__int64)Pool2;
    if ( Pool2 )
    {
      Pool2[2] = v22;
      Pool2[3] = v24;
      Pool2[4] = v4;
      Pool2[5] = v3;
      v17 = SOCKADDR_SIZE(v13);
      memmove((void *)(v15 + 48), v5, v17);
      Endpoint = UdpCreateEndpoint(
                   v19,
                   (__int64)UdpCreateAndActivateEndpointCreateRequestComplete,
                   v15,
                   v13,
                   v26,
                   Object,
                   v12,
                   v11);
      v10 = 259;
      if ( Endpoint != 259 )
      {
        UdpCreateAndActivateEndpointCreateRequestComplete((PVOID)v15, Endpoint, 0LL);
      }
    }
    else
    {
      v10 = -1073741801;
    }
    goto LABEL_7;
  }
  v6 = *(_QWORD *)(v1 + 24);
  v23 = *(_QWORD *)(v1 + 8);
  v21 = *(_QWORD *)v1;
  memset(P, 0, 0x50uLL);
  v7 = 0;
  if ( (*(_DWORD *)(v6 + 24) & 1) != 0 )
  {
    v8 = P;
    v9 = -1LL;
    goto LABEL_4;
  }
  v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
  v9 = 0LL;
  if ( v8 )
  {
LABEL_4:
    v8[1] = v6;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 + 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v8[2] = v21;
    v8[5] = v3;
    v10 = 259;
    v8[3] = v23;
    v8[4] = v4;
    if ( (*(_DWORD *)(v6 + 24) & 1) == 0 )
    {
      if ( v5 )
      {
        v7 = UdpBindEndpoint(v6, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)v8, (__int64)v5);
        if ( v7 == 259 )
        {
          goto LABEL_7;
        }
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
