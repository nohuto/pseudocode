/*
 * XREFs of GetCpcDifferentialFeedback
 * Callers:
 *     <none>
 * Callees:
 *     ReadGenAddrEx
 */

unsigned __int64 __fastcall GetCpcDifferentialFeedback(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 result; // rax

  *a3 = ReadGenAddrEx((unsigned __int8 *)(a1 + 272));
  result = ReadGenAddrEx((unsigned __int8 *)(a1 + 296));
  *a4 = result;
  return result;
}
