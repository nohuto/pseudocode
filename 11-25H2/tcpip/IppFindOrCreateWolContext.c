/*
 * XREFs of IppFindOrCreateWolContext @ 0x14010C4E8
 * Callers:
 *     IppAddWolForAddress @ 0x14010C218 (IppAddWolForAddress.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceWolContext @ 0x14010C820 (IppTraceWolContext.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // r15
  unsigned int v3; // edi
  __int64 *v5; // rsi
  size_t v6; // r12
  __int64 Pool2; // rax
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 *v11; // rbx
  __int64 v12; // rcx
  IN6_ADDR Buf2; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h]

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
        *a2 = (__int64)v11;
        return 0LL;
      }
      v11 = (__int64 *)*v11;
    }
  }
  Pool2 = ExAllocatePool2(64LL, 96LL, 1870098505LL);
  v9 = Pool2;
  if ( Pool2 )
  {
    if ( v5 == &Ipv6Global )
      memmove((void *)(Pool2 + 20), &Buf2, v6);
    *(_DWORD *)(v9 + 72) = (v5 == &Ipv6Global) + 1;
    *(_QWORD *)(v9 + 8) = v9;
    *(_QWORD *)v9 = v9;
    *a2 = v9;
  }
  else
  {
    v3 = -1073741670;
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v8,
        L"WOL context (IPNG)");
  }
  if ( (byte_1402338A9 & 2) != 0 )
    IppTraceWolContext(v2, v9, 0LL, v3, *(_QWORD *)Buf2.u.Byte, *(_QWORD *)&Buf2.u.Word[4], v14);
  return v3;
}
