/*
 * XREFs of VrpFindBestMatchNamespaceNode
 * Callers:
 *     VrpCreateNamespaceNode
 * Callees:
 *     VrpFindNamespaceNode
 */

unsigned __int16 *__fastcall VrpFindBestMatchNamespaceNode(
        unsigned __int64 *a1,
        unsigned __int16 *a2,
        unsigned __int64 *a3)
{
  return VrpFindNamespaceNode(a1, a2, 1, 0LL, a3);
}
