/*
 * XREFs of ?Allocate@?$CAutoVectorPtr@PEAX@ATL@@QEAA_N_K@Z @ 0x18033D6E4
 * Callers:
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z @ 0x18033DF48 (-Initialize@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180112CE4 (--_U@YAPEAX_K@Z.c)
 */

bool __fastcall ATL::CAutoVectorPtr<void *>::Allocate(void **a1, unsigned __int64 a2)
{
  void **v2; // rbx
  size_t v3; // rax

  v2 = a1;
  v3 = 8 * a2;
  if ( !is_mul_ok(a2, 8uLL) )
    v3 = -1LL;
  try
  {
    *a1 = operator new[](v3);
  }
  catch ( ... )
  {
    v2 = a1;
  }
  return *v2 != 0LL;
}
