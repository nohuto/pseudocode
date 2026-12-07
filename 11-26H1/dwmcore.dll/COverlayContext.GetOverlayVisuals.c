/*
 * XREFs of ?GetOverlayVisuals@COverlayContext@@QEBAXAEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callers:
 *     ?GetOverlayVisuals@CDDisplayRenderTarget@@UEBAXAEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?GetOverlayVisuals@CLegacyRenderTarget@@UEBAXAEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z
 */

char *__fastcall COverlayContext::GetOverlayVisuals(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  __int64 *v5; // rdx
  __int64 *v6; // r8
  char *result; // rax

  v2 = *(_QWORD *)(a1 + 12688);
  v4 = *(_QWORD *)(a1 + 12696);
  while ( v2 != v4 )
  {
    v5 = *(__int64 **)(a2 + 8);
    v6 = (__int64 *)(v2 + 8);
    if ( v5 == *(__int64 **)(a2 + 16) )
    {
      result = std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
                 (void **)a2,
                 (__int64)v5,
                 v6);
    }
    else
    {
      result = (char *)*v6;
      *v5 = *v6;
      *(_QWORD *)(a2 + 8) += 8LL;
    }
    v2 += 392LL;
  }
  return result;
}
