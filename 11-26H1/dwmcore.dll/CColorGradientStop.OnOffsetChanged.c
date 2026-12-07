/*
 * XREFs of ?OnOffsetChanged@CColorGradientStop@@QEAAXXZ
 * Callers:
 *     ?SetOffset@?$CColorGradientStopGeneratedT@VCColorGradientStop@@VCResource@@@@QEAAJM@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CColorGradientStop::OnOffsetChanged(CColorGradientStop *this)
{
  if ( *((_QWORD *)this + 6) )
  {
    CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0);
  }
  (*(void (__fastcall **)(CColorGradientStop *, __int64, CColorGradientStop *))(*(_QWORD *)this + 80LL))(
    this,
    10LL,
    this);
}
