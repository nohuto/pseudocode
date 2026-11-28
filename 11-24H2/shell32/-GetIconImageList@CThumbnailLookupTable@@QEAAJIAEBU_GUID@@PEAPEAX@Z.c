/*
 * XREFs of ?GetIconImageList@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C94E0
 * Callers:
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x1800C9118 (-_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1800C96B0 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetIconImageList(
        CThumbnailLookupTable *this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // edi

  v6 = a2;
  (*(void (__fastcall **)(_QWORD, __int64, const struct _GUID *))(**((_QWORD **)this + 9) + 24LL))(
    *((_QWORD *)this + 9),
    a2,
    a3);
  LODWORD(a4) = GetAggregateChildImageList(
                  *((struct IGangImageList **)this + 5),
                  v6,
                  0,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  a4);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return (unsigned int)a4;
}
