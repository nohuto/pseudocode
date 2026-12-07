/*
 * XREFs of ?GetEffectAlpha@CVisual@@QEBAMXZ
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?IsOfType@?$CTransform3DGeneratedT@VCTransform3D@@VCEffect@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CVisual::GetEffectAlpha(CVisual *this)
{
  _DWORD *v1; // r8
  float v2; // xmm7_4
  __int64 v4; // rcx
  _BYTE *v5; // rax
  float **v6; // rbx
  unsigned int i; // r9d
  float *v8; // rbx
  __int64 (__fastcall *v9)(); // rax

  v1 = (_DWORD *)*((_QWORD *)this + 29);
  v2 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  if ( (*v1 & 0x800000) != 0 )
  {
    v4 = (unsigned int)v1[1];
    v5 = v1 + 2;
    v6 = 0LL;
    for ( i = 0; i < (unsigned int)v4; ++v5 )
    {
      if ( *v5 == 9 )
      {
        break;
      }
      ++i;
    }
    if ( i < (unsigned int)v4 )
    {
      v6 = (float **)((char *)v1 + 8LL * i - (((_BYTE)v4 + 15) & 7) + v4 + 15);
    }
    v8 = *v6;
    v9 = *(__int64 (__fastcall **)())(*(_QWORD *)v8 + 64LL);
    if ( v9 != CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
    {
      if ( (char *)v9 == (char *)&CMatrixTransform3D::IsOfType )
      {
        if ( !CTransform3DGeneratedT<CTransform3D,CEffect>::IsOfType((__int64)v8, 56) )
        {
          return fminf(1.0, fmaxf(v2, 0.0));
        }
      }
      else if ( !((unsigned __int8 (__fastcall *)(float *, __int64))v9)(v8, 56LL) )
      {
        return fminf(1.0, fmaxf(v2, 0.0));
      }
    }
    v2 = v8[20];
  }
  return fminf(1.0, fmaxf(v2, 0.0));
}
