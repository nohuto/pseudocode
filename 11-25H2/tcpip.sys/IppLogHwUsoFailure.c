/*
 * XREFs of IppLogHwUsoFailure
 * Callers:
 *     IppPacketizeDatagrams
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0pqqqbr3qbr5_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogHwUsoFailure(int *a1, __int64 a2, int a3)
{
  __int64 v6; // r14
  ADDRESS_FAMILY v7; // di
  UCHAR v8; // al
  __int64 port; // [rsp+20h] [rbp-148h]
  int v10; // [rsp+28h] [rbp-140h]
  int v11; // [rsp+30h] [rbp-138h]
  int v12; // [rsp+40h] [rbp-128h]
  sockaddr a[8]; // [rsp+50h] [rbp-118h] BYREF
  sockaddr v14[8]; // [rsp+D0h] [rbp-98h] BYREF

  memset(v14, 0, sizeof(v14));
  memset(a, 0, sizeof(a));
  if ( (unk_1402338A2 & 0x40) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 8);
    v7 = 2;
    if ( a1 != &Ipv4Global )
    {
      v7 = 23;
    }
    INETADDR_SETSOCKADDR(v7, a, (const void *)(a2 + 232), scopeid_unspecified, *(_WORD *)(a2 + 190));
    INETADDR_SETSOCKADDR(
      v7,
      v14,
      **(const void ***)(*(_QWORD *)(a2 + 224) + 16LL),
      scopeid_unspecified,
      *(_WORD *)(a2 + 188));
    if ( (unk_1402338A2 & 0x40) != 0 )
    {
      v8 = SOCKADDR_SIZE(v7);
      v12 = v8;
      v11 = v8;
      v10 = *(_DWORD *)(v6 + 320) & 0xFFFFF;
      LODWORD(port) = a3;
      McTemplateK0pqqqbr3qbr5_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v8,
        &MICROSOFT_TCPIP_PROVIDER,
        0LL,
        port,
        v10,
        v11,
        v14,
        v12,
        a);
    }
  }
}
