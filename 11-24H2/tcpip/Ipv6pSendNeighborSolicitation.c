/*
 * XREFs of Ipv6pSendNeighborSolicitation @ 0x1400DA930
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1400D5A10 (LogIcmpSendDrop.c)
 *     IppSendDirect @ 0x1400DAD3C (IppSendDirect.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        IN6_ADDR *a6,
        __int64 a7)
{
  __int64 v7; // rcx
  unsigned __int16 v9; // bx
  IN6_ADDR *v10; // r15
  unsigned __int16 v11; // dx
  size_t v14; // r14
  UCHAR v15; // al
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 result; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+60h] [rbp-58h] BYREF
  IN6_ADDR v21; // [rsp+68h] [rbp-50h] BYREF

  v7 = *(_QWORD *)(a2 + 48);
  v9 = 0;
  v10 = a6;
  v11 = *(_WORD *)(a2 + 130) + 40;
  v21 = 0LL;
  v14 = *(unsigned __int8 *)(v7 + 2);
  v20 = 0LL;
  if ( !a6 )
  {
    v15 = *(_BYTE *)(a7 + 13);
    v10 = &v21;
    v21 = in6addr_solicitednodemulticastprefix;
    v21.u.Byte[13] = v15;
    v21.u.Word[7] = *(_WORD *)(a7 + 14);
  }
  if ( (*(_DWORD *)(v7 + 28) & 0x210) == 0x10 && (_WORD)v14 && a5 )
    v9 = v14 + 2;
  v16 = NetioPhAllocatePacket(&v20, (unsigned __int16)(v11 + v9 + 24), v11);
  if ( v16 )
  {
    *(_QWORD *)v16 = 135LL;
    *(_OWORD *)(v16 + 8) = *(_OWORD *)a7;
    if ( v9 )
    {
      *(_BYTE *)(v16 + 24) = 1;
      *(_BYTE *)(v16 + 25) = v9 >> 3;
      memmove((void *)(v16 + 26), (const void *)(*(_QWORD *)(a2 + 48) + 304LL), v14);
    }
    result = IppSendDirect(a2, a3, a4, a5, v10, 58, 0LL);
    ++dword_1402275E8;
    ++dword_14022780C;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v17,
        L"NS packet (IPNG)");
    if ( a5 )
      v19 = **(_QWORD **)(a5 + 16);
    else
      v19 = 0LL;
    return LogIcmpSendDrop((int)&Ipv6Global, 135, 0, 35, -1073741670, **(_DWORD **)a2, v19, v10, a2, 0, 0, -536854057);
  }
  return result;
}
