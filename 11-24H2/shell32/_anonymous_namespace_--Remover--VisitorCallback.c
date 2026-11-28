/*
 * XREFs of _anonymous_namespace_::Remover::VisitorCallback @ 0x180578C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall anonymous_namespace_::Remover::VisitorCallback(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        Common *a3)
{
  return anonymous_namespace_::Remover::Delete(a1, a2, a3);
}
