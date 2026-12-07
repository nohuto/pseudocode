/*
 * XREFs of ??$AppendAllRectangles@V?$DynArrayIA@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0BA@$0A@@@@CRegion@@QEBAXPEAV?$DynArrayIA@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0BA@$0A@@@@Z
 * Callers:
 *     ?EnsureD2DGeometry@CRegionShape@@AEBAJXZ
 *     ?GetTextureMemoryLayoutData@CPrimitiveGroup@@UEBAJAEBUD2D_SIZE_F@@AEAV?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@@Z
 *     ?Present@CCompSwapChain@@QEAAJII@Z
 * Callees:
 *     ?AddMultiple@?$DynArrayImpl@$0A@@@IEAAJIIPEAPEAX@Z
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 */

void __fastcall CRegion::AppendAllRectangles<DynArrayIA<TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>,16,0>>(
        int **a1,
        __int64 a2)
{
  int RectangleCount; // eax
  unsigned int v5; // esi
  int v6; // eax
  FastRegion::Internal::CRgnData *v7; // rcx
  int v8; // r10d
  int v9; // r11d
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // r8d
  int v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-30h]
  int *v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]
  int v17; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  RectangleCount = FastRegion::CRegion::GetRectangleCount(a1);
  v5 = *(_DWORD *)(a2 + 24);
  v6 = DynArrayImpl<0>::AddMultiple(a2, 0x10u, RectangleCount, 0LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      477LL,
      (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\Region.h",
      (const char *)(unsigned int)v6,
      v13);
  }
  FastRegion::CRegion::BeginIterator(a1, (__int64)&v13);
  while ( (unsigned __int64)v15 < v14 )
  {
    v7 = *(FastRegion::Internal::CRgnData **)a2;
    v8 = *v15;
    v9 = v15[2];
    v10 = 2 * v17;
    v11 = 2LL * v5;
    v12 = *(_DWORD *)(v16 + 4 * v10 + 4);
    *((_DWORD *)v7 + 2 * v11) = *(_DWORD *)(v16 + 4 * v10);
    *((_DWORD *)v7 + 2 * v11 + 1) = v8;
    *((_DWORD *)v7 + 2 * v11 + 2) = v12;
    *((_DWORD *)v7 + 2 * v11 + 3) = v9;
    FastRegion::Internal::CRgnData::StepIterator(v7, (struct FastRegion::CRegion::Iterator *)&v13);
    ++v5;
  }
}
