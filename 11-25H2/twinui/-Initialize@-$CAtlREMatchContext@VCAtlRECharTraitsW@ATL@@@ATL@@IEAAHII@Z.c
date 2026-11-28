/*
 * XREFs of ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z @ 0x18033DF48
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x18033E2A8 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?Allocate@?$CAutoVectorPtr@PEAX@ATL@@QEAA_N_K@Z @ 0x18033D6E4 (-Allocate@-$CAutoVectorPtr@PEAX@ATL@@QEAA_N_K@Z.c)
 *     ?Allocate@?$CAutoVectorPtr@UMatchGroup@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@@ATL@@QEAA_N_K@Z @ 0x18033D72C (-Allocate@-$CAutoVectorPtr@UMatchGroup@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@@ATL@@.c)
 */

__int64 __fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Initialize(
        unsigned int *a1,
        const struct std::nothrow_t *a2,
        unsigned int a3)
{
  void **v3; // rsi
  __int64 v6; // rbp
  const struct std::nothrow_t *v7; // rdx

  *((_QWORD *)a1 + 9) = 0LL;
  v3 = (void **)(a1 + 8);
  *a1 = 0;
  v6 = (unsigned int)a2;
  operator delete(*((void **)a1 + 4), a2);
  *v3 = 0LL;
  if ( !ATL::CAutoVectorPtr<ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::MatchGroup>::Allocate(v3, a3) )
    return 0LL;
  *a1 = a3;
  operator delete(*((void **)a1 + 3), v7);
  *((_QWORD *)a1 + 3) = 0LL;
  if ( !ATL::CAutoVectorPtr<void *>::Allocate((void **)a1 + 3, (unsigned int)v6) )
    return 0LL;
  memset_0(*((void **)a1 + 3), 0, 8 * v6);
  memset_0(*v3, 0, 16LL * *a1);
  return 1LL;
}
