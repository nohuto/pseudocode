/*
 * XREFs of ?TryRegisterSuperWetForDrawHost@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callers:
 *     ?TryRegisterSuperWetForDraw@CSuperWetInkManager@@QEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?DeactivateCurrentSource@CSuperWetInkManager@@AEAAXXZ
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetSuperWetInkClip@CTreeData@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?RegisterStrokeOnHost@CSuperWetInkManager@@AEAAJPEAUVailSuperWetStroke@1@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryLookupVailDataForSource@CSuperWetInkManager@@AEAAPEAUVailSuperWetStroke@1@PEAVCSuperWetSource@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TryFillRenderState
 */

__int64 __fastcall CSuperWetInkManager::TryRegisterSuperWetForDrawHost(
        struct ID3D12Device *this,
        struct CSuperWetSource *a2,
        struct CDrawingContext *a3,
        unsigned __int8 a4,
        bool *a5)
{
  struct CSuperWetInkManager::VailSuperWetStroke *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  struct CSuperWetInkManager::VailSuperWetStroke *v12; // rsi
  int v13; // eax
  CVisual *CurrentVisual; // rax
  __int64 **TreeData; // rax
  int v17; // eax
  unsigned int v18; // ebx
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a5 = 0;
  if ( a2 != (struct CSuperWetSource *)this->lpVtbl || !this[10].lpVtbl )
  {
    return 0LL;
  }
  v9 = CSuperWetInkManager::TryLookupVailDataForSource((CSuperWetInkManager *)this, a2);
  v12 = v9;
  if ( !*((_QWORD *)v9 + 1) )
  {
    *((_QWORD *)v9 + 1) = v11;
    *((_QWORD *)v9 + 3) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 80) + 24LL))(*(_QWORD *)(v10 + 80));
  }
  if ( (struct ID3D12DeviceVtbl *)*((_QWORD *)v12 + 1) != this[10].lpVtbl )
  {
    return 0LL;
  }
  *((_QWORD *)v12 + 2) = *((_QWORD *)a3 + 5);
  v13 = (*(__int64 (__fastcall **)(struct CSuperWetSource *))(*(_QWORD *)a2 + 360LL))(a2);
  if ( !TryFillRenderState(a3, a4, v13, 1, (__int64)v12 + 32) )
  {
    CSuperWetInkManager::DeactivateCurrentSource((CSuperWetInkManager *)this);
    return 0LL;
  }
  CurrentVisual = CDrawingContext::GetCurrentVisual(a3);
  TreeData = CVisual::FindTreeData(CurrentVisual, *((const struct CVisualTree **)a3 + 993));
  if ( TreeData )
  {
    v19 = *CTreeData::GetSuperWetInkClip((__int64)TreeData, &v19);
  }
  else
  {
    v19 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
  }
  *(_OWORD *)((char *)v12 + 88) = v19;
  v17 = CSuperWetInkManager::RegisterStrokeOnHost(this, v12, a5);
  v18 = v17;
  if ( v17 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    873LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
