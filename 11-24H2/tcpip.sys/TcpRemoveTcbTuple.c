/*
 * XREFs of TcpRemoveTcbTuple
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     memset
 *     PplFreeToLookasideList
 *     SOCKADDR_SIZE
 *     TcpFindConnectionTuple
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
  __int64 port; // [rsp+20h] [rbp-B8h]
  int v15; // [rsp+30h] [rbp-A8h]
  int v16; // [rsp+40h] [rbp-98h]
  int v17; // [rsp+48h] [rbp-90h]
  _QWORD v18[10]; // [rsp+50h] [rbp-88h] BYREF
  GUID v19; // [rsp+A0h] [rbp-38h] BYREF

  memset(v18, 0, sizeof(v18));
  INETADDR_SETSOCKADDR(
    *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
    (PSOCKADDR)((char *)&v18[6] + 4),
    *(const void **)(*(_QWORD *)(a1 + 32) + 16LL),
    0,
    *(_WORD *)(a1 + 118));
  INETADDR_SETSOCKADDR(
    *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
    (PSOCKADDR)&v18[3],
    **(const void ***)(**(_QWORD **)(a1 + 32) + 16LL),
    0,
    *(_WORD *)(a1 + 116));
  ConnectionTuple = TcpFindConnectionTuple(a2, (__int64)v18, *(_QWORD *)(a1 + 64));
  v5 = KfRaiseIrql(2u);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402339C9 & 8) != 0 )
  {
    *(_QWORD *)v19.Data4 = 0LL;
    v6 = *(_WORD *)(ConnectionTuple + 52);
    *(_QWORD *)&v19.Data1 = a1;
    SOCKADDR_SIZE(v6);
    v8 = SOCKADDR_SIZE(*v7);
    v17 = 0;
    v16 = 0;
    v15 = v9;
    LODWORD(port) = v8;
    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REMOVE_CONNECTION_TUPLE,
      &v19,
      a1,
      port,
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
