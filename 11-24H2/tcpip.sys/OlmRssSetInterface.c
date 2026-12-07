/*
 * XREFs of OlmRssSetInterface
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf
 */

__int64 __fastcall OlmRssSetInterface(__int64 *a1, int a2, int a3, int a4, __int64 a5, int a6)
{
  return InetSetInterfacePropertyAf(*a1, a1[1], a2, a3, a4, a5, a6);
}
