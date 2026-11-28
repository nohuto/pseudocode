/*
 * XREFs of ?Allocate@?$CAutoVectorPtr@UMatchGroup@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@@ATL@@QEAA_N_K@Z @ 0x18033D72C
 * Callers:
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z @ 0x18033DF48 (-Initialize@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180112CE4 (--_U@YAPEAX_K@Z.c)
 */

bool __fastcall ATL::CAutoVectorPtr<ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup>::Allocate(
        void **a1,
        unsigned __int64 a2)
{
  size_t v3; // rax

  v3 = 16 * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
    v3 = -1LL;
  *a1 = operator new[](v3);
  return *a1 != 0LL;
}
