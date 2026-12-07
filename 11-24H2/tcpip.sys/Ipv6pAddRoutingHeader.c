/*
 * XREFs of Ipv6pAddRoutingHeader
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall Ipv6pAddRoutingHeader(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  SIZE_T v4; // rdx
  _BYTE *v5; // rdi
  unsigned int v6; // eax
  __int64 v9; // r14
  char *v10; // rax
  __int64 v11; // r8
  char *v12; // rsi
  size_t v14; // rbx
  POOL_EXTENDED_PARAMETER v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 50);
  v5 = *(_BYTE **)(a1 + 80);
  v6 = *(unsigned __int16 *)(a1 + 50);
  v16 = 0LL;
  v15.Reserved2 = 0LL;
  v15.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  *v5 = a4;
  v5[1] = (v6 >> 3) - 1;
  v5[3] = 0;
  v9 = (unsigned int)v4;
  v10 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v4, 'gnpI', &v15, 1u);
  v12 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = *(_QWORD *)v5;
    v10[3] = v5[1] >> 1;
    *(_QWORD *)(a1 + 248) = v5 + 8;
    v14 = 16 * ((unsigned int)(unsigned __int8)v10[3] - 1);
    memmove(v10 + 8, v5 + 24, v14);
    *(_OWORD *)&v12[v14 + 8] = *(_OWORD *)(a1 + 232);
    RtlCopyBufferToMdl((__int64)v12, *(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 16), v9, (__int64)&v16);
    ExFreePoolWithTag(v12, 0);
    return 0LL;
  }
  else
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"IPv6 new header (IPNG)");
    }
    return 3221225626LL;
  }
}
