/*
 * XREFs of ??_EFxDmaEnabler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxDmaEnabler@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxDmaEnabler *__fastcall FxDmaEnabler::`vector deleting destructor'(FxDmaEnabler *this, char a2)
{
  FxDmaEnabler::~FxDmaEnabler(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
