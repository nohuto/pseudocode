/*
 * XREFs of ?Release@BufferOverBlob@details@wil@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@BufferOverBlob@details@wil@@UEAAKXZ
 */

__int64 __fastcall wil::details::BufferOverBlob::Release(__int64 a1, volatile int *a2)
{
  return wil::details::BufferOverBlob::Release(a1 - 16, a2);
}
