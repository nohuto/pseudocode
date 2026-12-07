/*
 * XREFs of ??1CShareFlowCF@@EEAA@XZ
 * Callers:
 *     ??_GCShareFlowCF@@EEAAPEAXI@Z
 * Callees:
 *     DllRelease
 */

void __fastcall CShareFlowCF::~CShareFlowCF(CShareFlowCF *this)
{
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
