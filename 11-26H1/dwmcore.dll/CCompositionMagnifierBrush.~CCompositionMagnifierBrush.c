/*
 * XREFs of ??1CCompositionMagnifierBrush@@MEAA@XZ
 * Callers:
 *     ??_GCCompositionMagnifierBrush@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@UEAA@XZ
 *     ?UnregisterCursorListener@CCompositionMagnifierBrush@@AEAAXXZ
 */

void __fastcall CCompositionMagnifierBrush::~CCompositionMagnifierBrush(CCompositionMagnifierBrush *this)
{
  *(_QWORD *)this = &CCompositionMagnifierBrush::`vftable'{for `CContent'};
  *((_QWORD *)this + 9) = &CCompositionMagnifierBrush::`vftable'{for `IBrushChangeNotification'};
  CCompositionMagnifierBrush::UnregisterCursorListener(this);
  CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::~CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>(this);
}
