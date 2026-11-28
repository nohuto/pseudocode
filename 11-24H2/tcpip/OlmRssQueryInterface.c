/*
 * XREFs of OlmRssQueryInterface @ 0x140122500
 * Callers:
 *     <none>
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x14006880C (InetQueryInterfacePropertyAf.c)
 */

__int64 __fastcall OlmRssQueryInterface(__int64 *a1, int a2, int a3, int a4, int *a5, int *a6)
{
  return InetQueryInterfacePropertyAf(*a1, a1[1], a2, a3, a4, a5, a6);
}
