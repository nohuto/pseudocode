/*
 * XREFs of ?Release@BufferOverBlob@details@wil@@W7EAAKXZ @ 0x1800ED6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::BufferOverBlob::Release(__int64 a1, volatile int *a2)
{
  return wil::details::BufferOverBlob::Release(a1 - 8, a2);
}
