/*
 * XREFs of TcpPartitionDelay @ 0x140155BE4
 * Callers:
 *     TcpDropSynRcvdFromPartition @ 0x140063CD0 (TcpDropSynRcvdFromPartition.c)
 *     TcpCountSynRcvdInPartition @ 0x1400F69D0 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x140130970 (TcpCountSynRcvdRetryInPartition.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x14002DEA0 (TcpScheduleFlushDelay.c)
 */

void __fastcall TcpPartitionDelay(__int64 a1)
{
  unsigned int LockArray_high; // r9d
  _QWORD *v2; // rdx
  char *v3; // r8
  unsigned __int64 v4; // rcx

  if ( !*(_BYTE *)(a1 + 164) )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v2 = (_QWORD *)(a1 + 72);
    v3 = (char *)qword_14022D718;
    *(_BYTE *)(a1 + 164) = 1;
    v4 = (unsigned __int64)LockArray_high << 6;
    *v2 = 0LL;
    if ( *(_QWORD *)&v3[v4 + 24] )
      **(_QWORD **)&v3[v4 + 32] = v2;
    else
      *(_QWORD *)&v3[v4 + 24] = v2;
    *(_QWORD *)&v3[v4 + 32] = v2;
    TcpScheduleFlushDelay(LockArray_high);
  }
}
