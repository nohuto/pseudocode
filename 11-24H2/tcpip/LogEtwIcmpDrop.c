/*
 * XREFs of LogEtwIcmpDrop @ 0x1400D5AFC
 * Callers:
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 *     LogIcmpSendDrop @ 0x1400D5A10 (LogIcmpSendDrop.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer @ 0x1400D5CB0 (McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall LogEtwIcmpDrop(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v14; // edx
  int v15; // ecx
  int v16; // edi
  int v17; // r14d
  int v18; // ebp
  __int128 *v19; // r8
  __int16 v20; // r10
  int v21; // r8d
  __int128 *v22; // r8
  __int16 v23; // r10
  int v24; // r9d
  _BYTE v25[128]; // [rsp+80h] [rbp-128h] BYREF
  _BYTE v26[128]; // [rsp+100h] [rbp-A8h] BYREF

  if ( (byte_1402339CB & 4) != 0 )
  {
    memset(v26, 0, sizeof(v26));
    memset(v25, 0, sizeof(v25));
    LOBYTE(v16) = 0;
    v17 = 0;
    v18 = 0;
    if ( a8 )
    {
      v17 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
      INETADDR_SETSOCKADDR(v20, (__int64)v26, v19, scopeid_unspecified.Value, 0);
    }
    v21 = a9;
    if ( a9 )
    {
      v18 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
      INETADDR_SETSOCKADDR(v23, (__int64)v25, v22, scopeid_unspecified.Value, 0);
    }
    if ( (byte_1402339CB & 4) != 0 )
    {
      if ( a10 )
        v16 = *(_DWORD *)(a10 + 8);
      v24 = 1;
      if ( *(_WORD *)(a1 + 28) != 2 )
        v24 = 58;
      McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer(
        v15,
        v14,
        v21,
        v24,
        a2,
        a3,
        a4,
        a5,
        a6,
        a7,
        v17,
        (__int64)v26,
        v18,
        (__int64)v25,
        v16);
    }
  }
}
