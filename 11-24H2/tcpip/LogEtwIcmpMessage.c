/*
 * XREFs of LogEtwIcmpMessage @ 0x140047900
 * Callers:
 *     IppSendControl @ 0x140047614 (IppSendControl.c)
 *     Icmpv4ReceiveDatagrams @ 0x1400DC5F0 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x14010A370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer @ 0x140113F54 (McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

char __fastcall LogEtwIcmpMessage(__int64 a1, char a2, char a3, char a4, char a5, __int128 *a6, __int128 *a7)
{
  _UNKNOWN **v7; // rax
  int v12; // edx
  int v13; // ecx
  __int16 v14; // r10
  int v15; // esi
  int v16; // ebp
  int v17; // r8d
  int v18; // r9d
  _BYTE v20[128]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v21[128]; // [rsp+E0h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h] BYREF

  v7 = &retaddr;
  if ( (byte_1402339C3 & 0x10) != 0 )
  {
    memset(v21, 0, sizeof(v21));
    memset(v20, 0, sizeof(v20));
    LOBYTE(v7) = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
    v15 = (unsigned __int8)v7;
    v16 = (unsigned __int8)v7;
    if ( a6 )
      LOBYTE(v7) = INETADDR_SETSOCKADDR(v14, (__int64)v21, a6, scopeid_unspecified.Value, 0);
    else
      v15 = 0;
    v17 = (int)a7;
    if ( a7 )
      LOBYTE(v7) = INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 28), (__int64)v20, a7, scopeid_unspecified.Value, 0);
    else
      v16 = 0;
    if ( (byte_1402339C3 & 0x10) != 0 )
    {
      v18 = 1;
      if ( *(_WORD *)(a1 + 28) != 2 )
        v18 = 58;
      LOBYTE(v7) = McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
                     v13,
                     v12,
                     v17,
                     v18,
                     a2,
                     a3,
                     a4,
                     a5,
                     v15,
                     (__int64)v21,
                     v16,
                     (__int64)v20);
    }
  }
  return (char)v7;
}
