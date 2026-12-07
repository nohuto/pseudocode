/*
 * XREFs of ?ComputeEffectiveAlpha@CProjectedShadowCaster@@AEBAMPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ?GetOpacityInternal@CVisual@@QEBAMXZ
 *     ?GetVisualAlpha@CVisual@@QEBAMPEBVCVisualTree@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CProjectedShadowCaster::ComputeEffectiveAlpha(CProjectedShadowCaster *this, CVisual **a2, bool *a3)
{
  CVisual *v3; // rdi
  bool v4; // bl
  float v5; // xmm6_4
  char v8; // r9
  bool (__fastcall *v9)(__int64, int); // rax
  bool v10; // al
  bool v11; // r9
  float v12; // xmm6_4
  char v13; // r9
  float result; // xmm0_4

  v3 = (CVisual *)*((_QWORD *)this + 9);
  v4 = 0;
  v5 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  *a3 = 0;
  while ( v3 != a2[9] )
  {
    v5 = v5 * fminf(1.0, fmaxf(CVisual::GetOpacityInternal(v3), 0.0));
    if ( v8
      || ((v9 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v3 + 64LL), v9 != CVisual::IsOfType)
        ? (v10 = v9((__int64)v3, 91))
        : (v10 = CVisual::IsOfType((__int64)v3, 91)),
          v11 = 0,
          v10) )
    {
      v11 = 1;
    }
    v3 = (CVisual *)*((_QWORD *)v3 + 11);
    *a3 = v11;
  }
  v12 = v5 * CVisual::GetVisualAlpha(v3, a2);
  if ( v13 || (*(unsigned __int8 (__fastcall **)(CVisual *, __int64))(*(_QWORD *)v3 + 64LL))(v3, 91LL) )
  {
    v4 = 1;
  }
  result = v12;
  *a3 = v4;
  return result;
}
