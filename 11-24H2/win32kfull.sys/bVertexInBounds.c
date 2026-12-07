/*
 * XREFs of ?bVertexInBounds@@YAHPEBU_TRIVERTEX@@@Z
 * Callers:
 *     ?bValidVertexMeshData@@YAHPEAU_TRIVERTEX@@PEAXKKK@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall bVertexInBounds(const struct _TRIVERTEX *a1)
{
  return (unsigned int)(a1->x + 0x8000000) <= 0x10000000 && (unsigned int)(a1->y + 0x8000000) <= 0x10000000;
}
