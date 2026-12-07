/*
 * XREFs of ?HasNonOpaqueEffectInternal@CVisual@@IEBA_NXZ
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?IsOfType@?$CEffectGeneratedT@VCEffect@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOpaque@CFilterEffect@@QEAA_NPEBVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CVisual::HasNonOpaqueEffectInternal(CVisual *this)
{
  _DWORD *v1; // rax
  __int64 v4; // rcx
  _BYTE *v5; // r8
  CFilterEffect **v6; // rdi
  unsigned int i; // edx
  CFilterEffect *v8; // rdi
  __int64 (__fastcall *v9)(); // rax

  v1 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v1 & 0x800000) == 0 )
  {
    return 0;
  }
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
    v5 = (_BYTE *)(v4 + 15);
    v6 = (CFilterEffect **)((char *)v1 + 8LL * i - (((_BYTE)v4 + 15) & 7) + v4 + 15);
  }
  v8 = *v6;
  v9 = *(__int64 (__fastcall **)())(*(_QWORD *)v8 + 64LL);
  if ( v9 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    if ( CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType((__int64)v8, 59) )
    {
      return !CFilterEffect::IsOpaque(v8, this);
    }
  }
  else if ( ((unsigned __int8 (__fastcall *)(CFilterEffect *, __int64, _BYTE *))v9)(v8, 59LL, v5) )
  {
    return !CFilterEffect::IsOpaque(v8, this);
  }
  return 0;
}
