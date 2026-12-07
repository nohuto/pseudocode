/*
 * XREFs of MiInitializePoolPageChainPacket
 * Callers:
 *     MiGetPoolPages
 * Callees:
 *     MiInitializePageChainPacket
 */

__int64 __fastcall MiInitializePoolPageChainPacket(int a1, int a2, __int64 a3, __int64 a4)
{
  return MiInitializePageChainPacket(
           (__int64)&MiSystemPartition,
           dword_140E38500,
           2,
           0LL,
           a1,
           1,
           a2,
           -1LL,
           0LL,
           9u,
           0LL,
           a3,
           a4);
}
