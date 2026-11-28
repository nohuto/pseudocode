/*
 * XREFs of CSearchConnectorFolder_CreateInstance @ 0x18052E110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSearchConnectorFolder_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::s_CreateInstance(a1, a2, a3);
}
