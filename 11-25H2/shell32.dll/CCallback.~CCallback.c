/*
 * XREFs of ??1CCallback@@QEAA@XZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IViewSettings>((IUnknown *)this);
  SafeRelease<IViewSettings>((IUnknown *)this + 1);
}
