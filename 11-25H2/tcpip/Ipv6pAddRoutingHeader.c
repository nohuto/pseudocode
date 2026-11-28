/*
 * XREFs of Ipv6pAddRoutingHeader @ 0x140198BD0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall Ipv6pAddRoutingHeader(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rdx
  _BYTE *v5; // rdi
  unsigned int v6; // eax
  __int64 v9; // r14
  __int64 Pool3; // rax
  __int64 v11; // r8
  char *v12; // rsi
  size_t v14; // rbx
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 50);
  v5 = *(_BYTE **)(a1 + 80);
  v6 = *(unsigned __int16 *)(a1 + 50);
  v16 = 0LL;
  v15[1] = 0LL;
  v15[0] = 1LL;
  *v5 = a4;
  v5[1] = (v6 >> 3) - 1;
  v5[3] = 0;
  v9 = (unsigned int)v4;
  Pool3 = ExAllocatePool3(66LL, v4, 1735290953LL, v15, 1);
  v12 = (char *)Pool3;
  if ( Pool3 )
  {
    *(_QWORD *)Pool3 = *(_QWORD *)v5;
    *(_BYTE *)(Pool3 + 3) = v5[1] >> 1;
    *(_QWORD *)(a1 + 248) = v5 + 8;
    v14 = 16 * ((unsigned int)*(unsigned __int8 *)(Pool3 + 3) - 1);
    memmove((void *)(Pool3 + 8), v5 + 24, v14);
    *(_OWORD *)&v12[v14 + 8] = *(_OWORD *)(a1 + 232);
    RtlCopyBufferToMdl(v12, *(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 16), v9, &v16);
    ExFreePoolWithTag(v12, 0);
    return 0LL;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v11,
        L"IPv6 new header (IPNG)");
    return 3221225626LL;
  }
}
