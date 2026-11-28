/*
 * XREFs of TcpScheduleNotificationChannelWorkItemTcb @ 0x140113770
 * Callers:
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x140084F08 (TcpDisconnectTcb.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x140113294 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x140150228 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 * Callees:
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpScheduleNotificationChannelWorkItemTcb(__int64 a1, _OWORD *a2, char a3, __int64 a4, _OWORD *a5)
{
  bool v9; // di
  __int64 v10; // rdx
  char v11; // al
  __int64 Pool2; // rax
  _QWORD v14[8]; // [rsp+20h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  v9 = 0;
  if ( a3 )
  {
    v14[0] = *(_QWORD *)(a1 + 40);
    NetioNcmTlObjectRequest(v14, 2LL);
    v10 = v14[6];
    v11 = *(_BYTE *)(v14[6] + 32LL);
    if ( (v11 & 1) != 0 )
    {
      if ( !a4 )
        return 0LL;
      v9 = (v11 & 2) == 0;
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 112LL, 1364681556LL);
    v10 = Pool2;
    if ( !Pool2 )
      return 3221225495LL;
    *(_QWORD *)(Pool2 + 8) = a1;
  }
  *(_QWORD *)(v10 + 40) = a4;
  if ( a3 )
  {
    *(_BYTE *)(v10 + 32) |= 1u;
  }
  else
  {
    *(_OWORD *)(v10 + 16) = *a2;
    if ( a5 )
    {
      *(_BYTE *)(v10 + 32) |= 4u;
      *(_OWORD *)(v10 + 48) = *a5;
      *(_OWORD *)(v10 + 64) = a5[1];
      *(_OWORD *)(v10 + 80) = a5[2];
      *(_OWORD *)(v10 + 96) = a5[3];
    }
  }
  if ( !v9 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
      __fastfail(0xEu);
    NetioInsertWorkQueue(&TcpNotificationChannelTcbWorkQueue, v10);
  }
  return 259LL;
}
