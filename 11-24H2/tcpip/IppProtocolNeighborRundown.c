/*
 * XREFs of IppProtocolNeighborRundown @ 0x140109048
 * Callers:
 *     TcpipEtwCallback @ 0x140141884 (TcpipEtwCallback.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x14004E250 (IppGetNextInterface.c)
 *     IppGetNextNeighbor @ 0x140109248 (IppGetNextNeighbor.c)
 *     McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer @ 0x1401092E0 (McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer.c)
 *     IppGetNextNeighborOnInterface @ 0x1401093F0 (IppGetNextNeighborOnInterface.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppProtocolNeighborRundown(__int64 a1)
{
  __int64 v1; // r14
  __int64 NextNeighborOnInterface; // rbp
  __int64 *v3; // rdx
  _QWORD *NextInterface; // rax
  void *v5; // rbx
  int v6; // esi
  char v7; // bl
  char v8; // di
  UCHAR v9; // al
  __int64 v10; // r9
  int v11; // edx
  __int64 v12; // r10
  char v13; // r11
  __int64 NextNeighbor; // rbx
  __int64 v15; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE v16[128]; // [rsp+80h] [rbp-B8h] BYREF

  v1 = a1;
  NextNeighborOnInterface = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    NextInterface = IppGetNextInterface(a1, v3);
    v5 = NextInterface;
    if ( !NextInterface )
      break;
    v15 = NextInterface[2];
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterface, 0LL, 0LL);
    IppDereferenceInterface(v5);
    if ( NextNeighborOnInterface )
      break;
    v3 = &v15;
    a1 = v1;
  }
  memset(v16, 0, sizeof(v16));
  if ( NextNeighborOnInterface )
  {
    do
    {
      INETADDR_SETSOCKADDR(
        *(_WORD *)(v1 + 28),
        (__int64)v16,
        (__int128 *)(NextNeighborOnInterface + 168),
        scopeid_unspecified.Value,
        0);
      if ( (byte_1402339CF & 1) != 0 )
      {
        v6 = *(_DWORD *)(NextNeighborOnInterface + 28);
        v7 = *(_BYTE *)(NextNeighborOnInterface + 81);
        v8 = *(_BYTE *)(NextNeighborOnInterface + 80);
        v9 = SOCKADDR_SIZE(*(_WORD *)(v1 + 28));
        McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer(
          (unsigned int)v16,
          v11,
          v9,
          *(_DWORD *)(v10 + 8),
          **(_DWORD **)v10,
          v9,
          (__int64)v16,
          v11,
          v12,
          v6,
          v13,
          v8,
          v7);
      }
      NextNeighbor = IppGetNextNeighbor(
                       v1,
                       *(_QWORD *)(NextNeighborOnInterface + 8) + 16LL,
                       *(_QWORD *)(NextNeighborOnInterface + 16) + 16LL,
                       NextNeighborOnInterface + 168);
      IppDereferenceNeighbor((volatile signed __int64 *)NextNeighborOnInterface);
      NextNeighborOnInterface = NextNeighbor;
    }
    while ( NextNeighbor );
  }
}
