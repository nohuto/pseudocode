/*
 * XREFs of IppSendControl
 * Callers:
 *     Icmpv6pHandleEchoRequest
 *     IpIpsProviderSendIcmpError
 *     IpNlpGenerateIcmpMessage
 *     IppSendError
 *     Ipv4pHandleEchoRequest
 *     Ipv4pReassemblyTimeout
 *     Ipv4SetEchoRequestCreate
 *     Ipv6pReassemblyTimeout
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     IppAllocateAndFillIcmpHeader
 *     IppSendDatagrams
 *     LogEtwIcmpMessage
 *     LogIcmpSendDrop
 */

void __fastcall IppSendControl(char a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  void *v4; // r15
  _DWORD *v5; // r14
  __int64 v6; // rbx
  __int64 v8; // r13
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 *v13; // rdx
  __int64 v14; // rcx
  int *v15; // rax
  __int64 *v16; // rax
  int **v17; // rax
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v19; // [rsp+68h] [rbp-18h]
  __int64 v20; // [rsp+70h] [rbp-10h] BYREF
  __int64 *v21; // [rsp+78h] [rbp-8h]
  void *addr; // [rsp+D0h] [rbp+50h]
  __int64 v24; // [rsp+D8h] [rbp+58h]

  LOBYTE(v3) = 0;
  addr = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = a3;
  *(_QWORD *)(*(_QWORD *)a3 + 144LL) = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  v19 = &v18;
  v21 = &v20;
  do
  {
    v8 = *(_QWORD *)v6;
    v9 = *(_QWORD *)(v6 + 200);
    *(_QWORD *)(v6 + 200) = 0LL;
    v24 = v9;
    if ( (unk_1402338AB & 4) == 0 && !byte_14022EB20 )
    {
      goto LABEL_4;
    }
    v13 = *(__int64 **)(v6 + 32);
    v4 = *(void **)(v6 + 144);
    v3 = *(_DWORD *)(v6 + 160);
    if ( v13 )
    {
      v14 = *v13;
      v4 = (void *)v13[2];
LABEL_13:
      v5 = *(_DWORD **)(v14 + 8);
      addr = **(void ***)(v14 + 16);
      v15 = *(int **)v5;
LABEL_14:
      v3 = *v15;
      goto LABEL_4;
    }
    v14 = *(_QWORD *)(v6 + 112);
    if ( v14 )
    {
      goto LABEL_13;
    }
    v17 = *(int ***)(v6 + 96);
    if ( v17 )
    {
      v5 = *(_DWORD **)(v6 + 96);
      v15 = *v17;
      goto LABEL_14;
    }
LABEL_4:
    ++*(_DWORD *)(a2 + 21304);
    v10 = IppAllocateAndFillIcmpHeader(a2, v6);
    *(_DWORD *)(v8 + 140) = v10;
    v11 = *(unsigned __int8 *)(v6 + 208);
    if ( v10 < 0 )
    {
      LogIcmpSendDrop(a2, v11, *(_BYTE *)(v6 + 209), 35, v10, v3, (__int64)addr, v4, v5, v8, 0, -536853957);
      v16 = v21;
      ++*(_DWORD *)(a2 + 21308);
      *v16 = v8;
      v21 = (__int64 *)v8;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4 * v11 + 21312);
      *v19 = v6;
      v19 = (__int64 *)(v6 + 200);
      LogEtwIcmpMessage(a2, 0, *(_BYTE *)(v6 + 208), *(_BYTE *)(v6 + 209), v3, addr, v4);
    }
    v6 = v24;
  }
  while ( v24 );
  v12 = v18;
  if ( v18 )
  {
    IppSendDatagrams(a2, v18);
  }
  if ( v20 )
  {
    LOBYTE(v12) = a1;
    NetioDereferenceNetBufferListChain(v20, v12);
  }
}
