/*
 * XREFs of ?FlushOcclusionRects@COcclusionContext@@QEAAXXZ
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callees:
 *     <none>
 */

void __fastcall COcclusionContext::FlushOcclusionRects(COcclusionContext *this)
{
  if ( *((_BYTE *)this + 1112) )
  {
    *((_DWORD *)this + 313) += 2;
    *((_BYTE *)this + 1112) = 0;
  }
}
