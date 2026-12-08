/*
 * XREFs of ?CanFastDisableDesktopPlane@COverlayContext@@IEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 * Callers:
 *     ?CalcDesktopPlaneClip@COverlayContext@@IEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??A?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@QEBAAEAPEAVOverlayPlaneInfo@COverlayContext@@_K@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsEquivalentTo@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall COverlayContext::CanFastDisableDesktopPlane(__int64 a1, unsigned __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  bool result; // al
  RECT v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  result = *a2
        && (v3 = gsl::span<COverlayContext::OverlayPlaneInfo *,-1>::operator[](a2, 0LL),
            v4 = *(_QWORD *)(a1 + 56),
            v5 = *(_QWORD *)v3,
            v7 = *(RECT *)(*(_QWORD *)v3 + 68LL),
            v8 = *(_OWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 256LL))(v4) + 40),
            TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEquivalentTo(&v7, &v8))
        && TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty((_DWORD *)(v5 + 228));
  return result;
}
