/*
 * XREFs of ?Push@?$CWatermarkStack@UHeatMapOptions@CComposition@@$01$01$01@@QEAAJAEBUHeatMapOptions@CComposition@@@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?Grow@?$CWatermarkStack@UHeatMapOptions@CComposition@@$01$01$01@@AEAAJ_KIIPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::Push(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  unsigned int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 8) == *(_DWORD *)(a1 + 12)
    && (v6 = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::Grow(a1, a2, a3, a4, (const void **)a1),
        v7 = v6,
        v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    v9 = 3LL * *(unsigned int *)(a1 + 8);
    v10 = *(_QWORD **)a1;
    *(_OWORD *)&v10[v9] = *(_OWORD *)a2;
    v10[v9 + 2] = a2[2];
    ++*(_DWORD *)(a1 + 8);
    v11 = *(_DWORD *)(a1 + 20);
    if ( v11 <= *(_DWORD *)(a1 + 8) )
    {
      v11 = *(_DWORD *)(a1 + 8);
    }
    *(_DWORD *)(a1 + 20) = v11;
    return 0LL;
  }
}
