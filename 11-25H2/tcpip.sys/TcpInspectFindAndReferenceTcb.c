/*
 * XREFs of TcpInspectFindAndReferenceTcb
 * Callers:
 *     WfpAleCompleteOperation
 *     WfpAleFindAndAcquireTcb
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     TcpFindAndReferenceTcbHelper
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpInspectFindAndReferenceTcb(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rdi
  __int64 v9; // rsi
  KIRQL v10; // bl

  v8 = 0LL;
  v9 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v9 )
  {
    v10 = KfRaiseIrql(2u);
    v8 = TcpFindAndReferenceTcbHelper(v9, a2, a5, a3, a4);
    KeLowerIrql(v10);
    InetDereferenceAf(v9);
  }
  return v8;
}
