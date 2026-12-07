/*
 * XREFs of ?SetInputCount@?$CEffectBrushGeneratedT@VCEffectBrush@@VCBrush@@@@QEAAJI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?ClampInputCount@CEffectBrush@@QEBAII@Z
 *     ?OnInputCountChanged@CEffectBrush@@QEAAXXZ
 */

__int64 __fastcall CEffectBrushGeneratedT<CEffectBrush,CBrush>::SetInputCount(CEffectBrush *this, unsigned int a2)
{
  int v3; // eax

  v3 = CEffectBrush::ClampInputCount(this, a2);
  if ( v3 != *((_DWORD *)this + 26) )
  {
    *((_DWORD *)this + 26) = v3;
    CEffectBrush::OnInputCountChanged(this);
  }
  return 0LL;
}
