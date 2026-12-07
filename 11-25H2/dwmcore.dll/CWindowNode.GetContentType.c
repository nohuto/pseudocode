/*
 * XREFs of ?GetContentType@CWindowNode@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetContentType@CVisual@@UEAAKXZ
 */

__int64 __fastcall CWindowNode::GetContentType(CWindowNode *this)
{
  char v1; // bl

  v1 = *((_BYTE *)this + 896);
  return (32 * (v1 & 8 | ((v1 & 0x10) << 8))) | (unsigned int)CVisual::GetContentType(this);
}
