/*
 * XREFs of ??1CDevicesFlowCF@@EEAA@XZ
 * Callers:
 *     ??_ECDevicesFlowCF@@EEAAPEAXI@Z
 * Callees:
 *     DllRelease
 */

void __fastcall CDevicesFlowCF::~CDevicesFlowCF(CDevicesFlowCF *this)
{
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
