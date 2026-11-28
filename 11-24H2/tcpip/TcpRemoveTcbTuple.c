/*
 * XREFs of TcpRemoveTcbTuple @ 0x14014F488
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084A50 (TcpCloseTcbWorkQueueRoutine.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140111AC4 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x14014E8C0 (TcpFindConnectionTuple.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

PVOID __fastcall TcpRemoveTcbTuple(__int64 a1, __int64 a2)
{
  __int64 ConnectionTuple; // rdi
  KIRQL v5; // bp
  ADDRESS_FAMILY v6; // cx
  ADDRESS_FAMILY *v7; // r11
  UCHAR v8; // al
  int v9; // r8d
  __int64 v10; // r10
  __int64 v11; // r11
  PVOID result; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-B8h]
  int v15; // [rsp+30h] [rbp-A8h]
  int v16; // [rsp+40h] [rbp-98h]
  int v17; // [rsp+48h] [rbp-90h]
  __int16 v18[40]; // [rsp+50h] [rbp-88h] BYREF
  GUID v19; // [rsp+A0h] [rbp-38h] BYREF

  memset(v18, 0, sizeof(v18));
  INETADDR_SETSOCKADDR(
    *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
    (__int64)&v18[26],
    *(__int128 **)(*(_QWORD *)(a1 + 32) + 16LL),
    0,
    *(_WORD *)(a1 + 118));
  INETADDR_SETSOCKADDR(
    *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
    (__int64)&v18[12],
    **(__int128 ***)(**(_QWORD **)(a1 + 32) + 16LL),
    0,
    *(_WORD *)(a1 + 116));
  ConnectionTuple = TcpFindConnectionTuple(a2, v18, *(_QWORD *)(a1 + 64));
  v5 = KfRaiseIrql(2u);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339C9 & 8) != 0 )
  {
    *(_QWORD *)v19.Data4 = 0LL;
    v6 = *(_WORD *)(ConnectionTuple + 52);
    *(_QWORD *)&v19.Data1 = a1;
    SOCKADDR_SIZE(v6);
    v8 = SOCKADDR_SIZE(*v7);
    v17 = 0;
    v16 = 0;
    v15 = v9;
    LODWORD(v14) = v8;
    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REMOVE_CONNECTION_TUPLE,
      &v19,
      a1,
      v14,
      v11,
      v15,
      v10,
      v16,
      v17);
  }
  KeLowerIrql(v5);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
  PplFreeToLookasideList((__int64)TcpConnectionTuplePool, (void *)ConnectionTuple);
  result = TcpipGlobalCountersEx;
  v13 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v13 + 32);
  return result;
}
