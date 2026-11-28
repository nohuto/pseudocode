/*
 * XREFs of ??1CDevicesFlowCF@@EEAA@XZ @ 0x1802F53B4
 * Callers:
 *     ??_ECDevicesFlowCF@@EEAAPEAXI@Z @ 0x1802F5730 (--_ECDevicesFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18011DB9C (DllRelease.c)
 */

void __fastcall CDevicesFlowCF::~CDevicesFlowCF(CDevicesFlowCF *this)
{
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
