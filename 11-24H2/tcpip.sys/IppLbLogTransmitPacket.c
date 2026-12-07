/*
 * XREFs of IppLbLogTransmitPacket
 * Callers:
 *     IppFragmentPackets
 *     IppLoopbackEnqueue
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0pqqqbr3br3q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLbLogTransmitPacket(__int64 a1)
{
  int v2; // eax
  USHORT v3; // bp
  USHORT v4; // dx
  char v5; // si
  UCHAR v6; // al
  __int64 v7; // rcx
  int *v8; // r8
  __int64 port; // [rsp+20h] [rbp-148h]
  int v10; // [rsp+28h] [rbp-140h]
  int v11; // [rsp+30h] [rbp-138h]
  int v12; // [rsp+48h] [rbp-120h]
  sockaddr v13[8]; // [rsp+50h] [rbp-118h] BYREF
  sockaddr a[8]; // [rsp+D0h] [rbp-98h] BYREF

  if ( unk_1402339CC < 0 )
  {
    memset(v13, 0, sizeof(v13));
    memset(a, 0, sizeof(a));
    v2 = *(_DWORD *)(a1 + 32);
    v3 = 0;
    if ( v2 == 6 || v2 == 17 )
    {
      v4 = *(_WORD *)(a1 + 190);
      v5 = 1;
    }
    else
    {
      v5 = 0;
      v4 = 0;
    }
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL) + 28LL),
      a,
      (const void *)(a1 + 232),
      scopeid_unspecified,
      v4);
    if ( v5 )
    {
      v3 = *(_WORD *)(a1 + 188);
    }
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL) + 28LL),
      v13,
      **(const void ***)(*(_QWORD *)(a1 + 224) + 16LL),
      scopeid_unspecified,
      v3);
    if ( unk_1402339CC < 0 )
    {
      v6 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL) + 28LL));
      v7 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
      v12 = *(_DWORD *)(a1 + 32);
      v11 = v6;
      v10 = *v8;
      LODWORD(port) = *(_DWORD *)(v7 + 8);
      McTemplateK0pqqqbr3br3q_EtwWriteTransfer(v7, v6, (__int64)v8, *(_QWORD *)(a1 + 8), port, v10, v11, a, v13, v12);
    }
  }
}
