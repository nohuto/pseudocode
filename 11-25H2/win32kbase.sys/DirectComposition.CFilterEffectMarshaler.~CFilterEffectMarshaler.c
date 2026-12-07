/*
 * XREFs of ??1CFilterEffectMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??1CTableTransferEffectMarshaler@DirectComposition@@UEAA@XZ
 *     ??_GCArithmeticCompositeEffectMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??1CEffectInputSet@DirectComposition@@QEAA@XZ
 */

void __fastcall DirectComposition::CFilterEffectMarshaler::~CFilterEffectMarshaler(
        DirectComposition::CFilterEffectMarshaler *this)
{
  *(_QWORD *)this = &DirectComposition::CFilterEffectMarshaler::`vftable';
  DirectComposition::CEffectInputSet::~CEffectInputSet((DirectComposition::CFilterEffectMarshaler *)((char *)this + 72));
}
