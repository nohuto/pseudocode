/*
 * XREFs of PopSmartSuspendResetData
 * Callers:
 *     PopSmartSuspendInit
 * Callees:
 *     memset_0
 */

__int64 __fastcall PopSmartSuspendResetData(_QWORD *a1)
{
  __int64 result; // rax

  memset_0(a1, 0, 0x60uLL);
  result = -1LL;
  a1[5] = -1LL;
  a1[7] = -1LL;
  return result;
}
