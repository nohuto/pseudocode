/*
 * XREFs of IppFindOrCreateWolContext
 * Callers:
 *     IppAddWolForAddress
 * Callees:
 *     __security_check_cookie
 *     IppTraceWolContext
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     memmove
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r15
  unsigned int v3; // edi
  __int64 *v5; // rsi
  size_t v6; // r12
  char *Pool2; // rax
  __int64 v8; // r8
  char *v9; // rbx
  __int64 *v11; // rbx
  __int64 v12; // rcx
  IN6_ADDR Buf2; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0;
  Buf2 = 0LL;
  v5 = *(__int64 **)(*v2 + 40LL);
  v6 = *(unsigned __int16 *)(v5[2] + 6);
  if ( v5 == &Ipv6Global )
  {
    v11 = (__int64 *)v2[113];
    v12 = **(_QWORD **)(a1 + 16);
    Buf2 = in6addr_solicitednodemulticastprefix;
    *(USHORT *)((char *)&Buf2.u.Word[6] + 1) = *(_WORD *)(v12 + 13);
    Buf2.u.Byte[15] = *(_BYTE *)(v12 + 15);
    while ( v11 != v2 + 113 )
    {
      if ( !memcmp((char *)v11 + 20, &Buf2, v6) && *((_DWORD *)v11 + 17) < *((_DWORD *)v11 + 18) )
      {
        *a2 = v11;
        return 0LL;
      }
      v11 = (__int64 *)*v11;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'owpI');
  v9 = Pool2;
  if ( Pool2 )
  {
    if ( v5 == &Ipv6Global )
    {
      memmove(Pool2 + 20, &Buf2, v6);
    }
    *((_DWORD *)v9 + 18) = (v5 == &Ipv6Global) + 1;
    *((_QWORD *)v9 + 1) = v9;
    *(_QWORD *)v9 = v9;
    *a2 = v9;
  }
  else
  {
    v3 = -1073741670;
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"WOL context (IPNG)");
    }
  }
  if ( (unk_1402339C9 & 2) != 0 )
  {
    IppTraceWolContext((__int64)v2, v9, 0, v3);
  }
  return v3;
}
