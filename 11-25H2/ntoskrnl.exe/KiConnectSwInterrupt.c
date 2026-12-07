/*
 * XREFs of KiConnectSwInterrupt
 * Callers:
 *     sub_140BF6610
 * Callees:
 *     VslConnectSwInterrupt
 */

__int64 __fastcall KiConnectSwInterrupt(ULONG_PTR a1, unsigned int a2)
{
  return VslConnectSwInterrupt(a1, (unsigned __int64)a2 << 6);
}
