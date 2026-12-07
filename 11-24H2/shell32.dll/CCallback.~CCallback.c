/*
 * XREFs of ??1CCallback@@QEAA@XZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IViewSettings>((__int64 *)this);
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
