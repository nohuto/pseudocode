/*
 * XREFs of ?CalcOcclusion@?$CTargetDirtyBase@$07@@IEAAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 * Callers:
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?GetOcclusionContext@?$CTargetDirtyBase@$07@@UEAAPEBVCOcclusionContext@@XZ
 *     ?GetOcclusionContext@CMonitorDirty@@UEAAPEBVCOcclusionContext@@XZ
 * Callees:
 *     ?CalcOcclusion@CDesktopTree@@UEBAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@PEAVCOcclusionContext@@M@Z
 *     ?GetInflation@?$CTargetDirtyBase@$07@@IEBAMXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTargetDirtyBase<8>::CalcOcclusion(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rbp
  __int64 v6; // r9
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_BYTE *)(a1 + 2273) = 0;
  if ( !*a2 )
  {
    return 0LL;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v4 + 200LL);
  CTargetDirtyBase<8>::GetInflation(a1);
  v7 = a1 + 472;
  v8 = v5 == CDesktopTree::CalcOcclusion
     ? CDesktopTree::CalcOcclusion(v4, (__int64)a2, v7, v6)
     : ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))v5)(v4, a2, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    380LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\engine\\TargetDirty.h",
    (const char *)(unsigned int)v8);
  return v9;
}
