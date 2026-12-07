/*
 * XREFs of IppProtocolNeighborRundown
 * Callers:
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppDereferenceInterface
 *     IppDereferenceNeighbor
 *     IppGetNextInterface
 *     IppGetNextNeighbor
 *     IppGetNextNeighborOnInterface
 *     McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppProtocolNeighborRundown(__int64 a1)
{
  __int64 v1; // r14
  __int64 NextNeighborOnInterface; // rbp
  KSPIN_LOCK *v3; // rdx
  KSPIN_LOCK *NextInterface; // rax
  KSPIN_LOCK *v5; // rbx
  int v6; // esi
  char v7; // bl
  char v8; // di
  UCHAR v9; // al
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r10
  char v13; // r11
  __int64 NextNeighbor; // rbx
  KSPIN_LOCK v15; // [rsp+70h] [rbp-C8h] BYREF
  sockaddr a[8]; // [rsp+80h] [rbp-B8h] BYREF

  v1 = a1;
  NextNeighborOnInterface = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    NextInterface = IppGetNextInterface(a1, v3);
    v5 = NextInterface;
    if ( !NextInterface )
    {
      break;
    }
    v15 = NextInterface[2];
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterface, 0LL, 0LL);
    IppDereferenceInterface(v5);
    if ( NextNeighborOnInterface )
    {
      break;
    }
    v3 = &v15;
    a1 = v1;
  }
  memset(a, 0, sizeof(a));
  if ( NextNeighborOnInterface )
  {
    do
    {
      INETADDR_SETSOCKADDR(
        *(_WORD *)(v1 + 28),
        a,
        (const void *)(NextNeighborOnInterface + 168),
        scopeid_unspecified,
        0);
      if ( (unk_1402339CF & 1) != 0 )
      {
        v6 = *(_DWORD *)(NextNeighborOnInterface + 28);
        v7 = *(_BYTE *)(NextNeighborOnInterface + 81);
        v8 = *(_BYTE *)(NextNeighborOnInterface + 80);
        v9 = SOCKADDR_SIZE(*(_WORD *)(v1 + 28));
        McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer(
          (__int64)a,
          v11,
          v9,
          *(_DWORD *)(v10 + 8),
          **(_DWORD **)v10,
          v9,
          (__int64)a,
          v11,
          v12,
          v6,
          v13,
          v8,
          v7);
      }
      NextNeighbor = IppGetNextNeighbor(
                       v1,
                       (KSPIN_LOCK *)(*(_QWORD *)(NextNeighborOnInterface + 8) + 16LL),
                       (const void *)(*(_QWORD *)(NextNeighborOnInterface + 16) + 16LL),
                       (const void *)(NextNeighborOnInterface + 168));
      IppDereferenceNeighbor((volatile signed __int64 *)NextNeighborOnInterface);
      NextNeighborOnInterface = NextNeighbor;
    }
    while ( NextNeighbor );
  }
}
