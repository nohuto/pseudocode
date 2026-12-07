/*
 * XREFs of ??$destruct_range@VCBufferResource@CLegacySwapChain@@@detail@@YAXPEAVCBufferResource@CLegacySwapChain@@0@Z
 * Callers:
 *     ?clear_region@?$vector_facade@VCBufferResource@CLegacySwapChain@@V?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ensure_extra_capacity@?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 *     ?reserve_region@?$vector_facade@VCBufferResource@CLegacySwapChain@@V?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCBufferResource@CLegacySwapChain@@_K0@Z
 * Callees:
 *     ??1CBufferResource@CLegacySwapChain@@QEAA@XZ
 */

void __fastcall detail::destruct_range<CLegacySwapChain::CBufferResource>(
        CGlobalDrawingContext **this,
        CLegacySwapChain::CBufferResource *a2)
{
  CGlobalDrawingContext **v3; // rbx

  if ( this != (CGlobalDrawingContext **)a2 )
  {
    v3 = this;
    do
    {
      CLegacySwapChain::CBufferResource::~CBufferResource(v3);
      v3 += 2;
    }
    while ( v3 != (CGlobalDrawingContext **)a2 );
  }
}
