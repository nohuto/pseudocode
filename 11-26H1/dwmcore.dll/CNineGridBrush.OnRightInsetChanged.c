/*
 * XREFs of ?OnRightInsetChanged@CNineGridBrush@@QEAAXXZ
 * Callers:
 *     ?SetRightInset@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJM@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CNineGridBrush::OnRightInsetChanged(CNineGridBrush *this)
{
  if ( *((_QWORD *)this + 6) )
  {
    CResource::InvalidateConsumingAnimationsInternal((__int64)this, 2u);
  }
  (*(void (__fastcall **)(CNineGridBrush *, __int64, CNineGridBrush *))(*(_QWORD *)this + 80LL))(this, 6LL, this);
}
