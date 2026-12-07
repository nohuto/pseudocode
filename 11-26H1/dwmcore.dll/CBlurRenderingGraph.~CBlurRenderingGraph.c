/*
 * XREFs of ??1CBlurRenderingGraph@@EEAA@XZ
 * Callers:
 *     ??_ECBlurRenderingGraph@@EEAAPEAXI@Z
 * Callees:
 *     ??1CExternalEffectGraph@@MEAA@XZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CBlurRenderingGraph::~CBlurRenderingGraph(CBlurRenderingGraph *this)
{
  char *v2; // rcx
  __int64 v3; // rdx

  *(_QWORD *)this = &CBlurRenderingGraph::`vftable';
  v2 = (char *)this + 16;
  *((_DWORD *)v2 + 6) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)v2, 0x18u);
  *((_BYTE *)this + 200) = 1;
  CExternalEffectGraph::~CExternalEffectGraph(this, v3);
}
