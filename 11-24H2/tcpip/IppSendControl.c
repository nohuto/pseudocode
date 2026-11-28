/*
 * XREFs of IppSendControl @ 0x140047614
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1400D1BD8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400D2994 (Ipv4SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400DB2D8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400DB574 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pReassemblyTimeout @ 0x1400DC3B0 (Ipv6pReassemblyTimeout.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     Ipv4pReassemblyTimeout @ 0x14012C490 (Ipv4pReassemblyTimeout.c)
 *     IpNlpGenerateIcmpMessage @ 0x14017E230 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1401826F0 (IpIpsProviderSendIcmpError.c)
 * Callees:
 *     IppAllocateAndFillIcmpHeader @ 0x140047810 (IppAllocateAndFillIcmpHeader.c)
 *     LogEtwIcmpMessage @ 0x140047900 (LogEtwIcmpMessage.c)
 *     IppSendDatagrams @ 0x140047A88 (IppSendDatagrams.c)
 *     LogIcmpSendDrop @ 0x1400D5A10 (LogIcmpSendDrop.c)
 */

__int64 __fastcall IppSendControl(char a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  void *v4; // r15
  int **v5; // r14
  __int64 v6; // rbx
  __int64 v8; // r13
  __int64 v9; // rax
  int v10; // eax
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 *v16; // rdx
  __int64 v17; // rcx
  int *v18; // rax
  __int64 *v19; // rax
  int **v20; // rax
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v22; // [rsp+68h] [rbp-18h]
  __int64 v23; // [rsp+70h] [rbp-10h] BYREF
  __int64 *v24; // [rsp+78h] [rbp-8h]
  __int64 v26; // [rsp+D0h] [rbp+50h]
  __int64 v27; // [rsp+D8h] [rbp+58h]

  v3 = 0;
  v26 = 0LL;
  v4 = 0LL;
  LODWORD(v5) = 0;
  v6 = a3;
  *(_QWORD *)(*(_QWORD *)a3 + 144LL) = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  v22 = &v21;
  v24 = &v23;
  do
  {
    v8 = *(_QWORD *)v6;
    v9 = *(_QWORD *)(v6 + 200);
    *(_QWORD *)(v6 + 200) = 0LL;
    v27 = v9;
    if ( (byte_1402339CB & 4) == 0 && !byte_14022EC10 )
      goto LABEL_4;
    v16 = *(__int64 **)(v6 + 32);
    v4 = *(void **)(v6 + 144);
    v3 = *(_DWORD *)(v6 + 160);
    if ( v16 )
    {
      v17 = *v16;
      v4 = (void *)v16[2];
LABEL_13:
      v5 = *(int ***)(v17 + 8);
      v26 = **(_QWORD **)(v17 + 16);
      v18 = *v5;
LABEL_14:
      v3 = *v18;
      goto LABEL_4;
    }
    v17 = *(_QWORD *)(v6 + 112);
    if ( v17 )
      goto LABEL_13;
    v20 = *(int ***)(v6 + 96);
    if ( v20 )
    {
      v5 = *(int ***)(v6 + 96);
      v18 = *v20;
      goto LABEL_14;
    }
LABEL_4:
    ++*(_DWORD *)(a2 + 21304);
    v10 = IppAllocateAndFillIcmpHeader(a2, v6);
    *(_DWORD *)(v8 + 140) = v10;
    v13 = *(unsigned __int8 *)(v6 + 208);
    if ( v10 < 0 )
    {
      LogIcmpSendDrop(a2, v13, *(_BYTE *)(v6 + 209), 35, v10, v3, v26, v4, (int)v5, v8, 0, -536853957);
      v19 = v24;
      ++*(_DWORD *)(a2 + 21308);
      *v19 = v8;
      v24 = (__int64 *)v8;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4 * v13 + 21312);
      *v22 = v6;
      v22 = (__int64 *)(v6 + 200);
      LOBYTE(v12) = *(_BYTE *)(v6 + 209);
      LOBYTE(v11) = *(_BYTE *)(v6 + 208);
      LogEtwIcmpMessage(a2, 0, v11, v12, v3, v26, (__int64)v4);
    }
    result = v27;
    v6 = v27;
  }
  while ( v27 );
  v15 = v21;
  if ( v21 )
    result = IppSendDatagrams(a2, v21);
  if ( v23 )
  {
    LOBYTE(v15) = a1;
    return NetioDereferenceNetBufferListChain(v23, v15);
  }
  return result;
}
