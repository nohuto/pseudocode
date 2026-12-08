/*
 * XREFs of LogEtwIcmpMessage
 * Callers:
 *     Icmpv4ReceiveDatagrams
 *     Icmpv6ReceiveDatagrams
 *     IppSendControl
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall LogEtwIcmpMessage(__int64 a1, char a2, char a3, char a4, char a5, void *addr, void *a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // esi
  ADDRESS_FAMILY v14; // r10
  int v15; // ebp
  void *v16; // r8
  int v17; // r9d
  sockaddr v18[8]; // [rsp+60h] [rbp-128h] BYREF
  sockaddr a[8]; // [rsp+E0h] [rbp-A8h] BYREF

  if ( (unk_1402339C3 & 0x10) != 0 )
  {
    memset(a, 0, sizeof(a));
    memset(v18, 0, sizeof(v18));
    v13 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
    v15 = v13;
    if ( addr )
    {
      INETADDR_SETSOCKADDR(v14, a, addr, scopeid_unspecified, 0);
    }
    else
    {
      v13 = 0;
    }
    v16 = a7;
    if ( a7 )
    {
      INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 28), v18, a7, scopeid_unspecified, 0);
    }
    else
    {
      v15 = 0;
    }
    if ( (unk_1402339C3 & 0x10) != 0 )
    {
      v17 = 1;
      if ( *(_WORD *)(a1 + 28) != 2 )
      {
        v17 = 58;
      }
      McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
        v12,
        v11,
        (__int64)v16,
        v17,
        a2,
        a3,
        a4,
        a5,
        v13,
        (__int64)a,
        v15,
        (__int64)v18);
    }
  }
}
