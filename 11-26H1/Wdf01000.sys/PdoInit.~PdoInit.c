/*
 * XREFs of ??1PdoInit@@QEAA@XZ
 * Callers:
 *     ??1WDFDEVICE_INIT@@QEAA@XZ
 * Callees:
 *     ?Clear@FxCollectionInternal@@QEAAXXZ
 */

void __fastcall PdoInit::~PdoInit(PdoInit *this)
{
  FxCollectionInternal::Clear(&this->CompatibleIDs);
  FxCollectionInternal::Clear(&this->HardwareIDs);
}
