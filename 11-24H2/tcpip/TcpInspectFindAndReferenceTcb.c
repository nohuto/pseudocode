/*
 * XREFs of TcpInspectFindAndReferenceTcb @ 0x14014F04C
 * Callers:
 *     WfpAleCompleteOperation @ 0x1400727D0 (WfpAleCompleteOperation.c)
 *     WfpAleFindAndAcquireTcb @ 0x14015FA80 (WfpAleFindAndAcquireTcb.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x140093898 (TcpFindAndReferenceTcbHelper.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpInspectFindAndReferenceTcb(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rdi
  _QWORD *v9; // rsi
  KIRQL v10; // bl

  v8 = 0LL;
  v9 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v9 )
  {
    v10 = KfRaiseIrql(2u);
    v8 = TcpFindAndReferenceTcbHelper((__int64)v9, a2, a5, a3, a4);
    KeLowerIrql(v10);
    InetDereferenceAf(v9);
  }
  return v8;
}
