/*
 * XREFs of ??_GCRecalcProp@@AEAAPEAXI@Z
 * Callers:
 *     ?Delete@CRecalcProp@@UEAAXXZ
 *     ?EnsureRecalcProperty@CRecalcProp@@CAPEAV1@PEAUtagWND@@@Z
 *     ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 * Callees:
 *     ??1CRecalcProp@@AEAA@XZ
 */

CRecalcProp *__fastcall CRecalcProp::`scalar deleting destructor'(CRecalcProp *this)
{
  CRecalcProp::~CRecalcProp(this);
  Win32FreePool(this);
  return this;
}
