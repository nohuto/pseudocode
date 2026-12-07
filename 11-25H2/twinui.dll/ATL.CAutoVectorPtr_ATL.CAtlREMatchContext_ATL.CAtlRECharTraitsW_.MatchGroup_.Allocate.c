/*
 * XREFs of ?Allocate@?$CAutoVectorPtr@UMatchGroup@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@@ATL@@QEAA_N_K@Z
 * Callers:
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 */

bool __fastcall ATL::CAutoVectorPtr<ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup>::Allocate(
        void **a1,
        unsigned __int64 a2)
{
  __int64 v3; // rax

  v3 = 16 * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
  {
    v3 = -1LL;
  }
  *a1 = operator new[](v3);
  return *a1 != 0LL;
}
