/*
 * XREFs of ??1?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@UEAA@XZ
 * Callers:
 *     ??1CCompositionMagnifierBrush@@MEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1CBrush@@MEAA@XZ
 */

void __fastcall CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::~CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>(
        CBrush *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (*((_QWORD *)this + 18) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL);
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  CBrush::~CBrush(this);
}
