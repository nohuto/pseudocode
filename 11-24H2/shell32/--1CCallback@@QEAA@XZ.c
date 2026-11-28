/*
 * XREFs of ??1CCallback@@QEAA@XZ @ 0x1800EAAFC
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800EA3FC (--1CDefView@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IViewSettings>((__int64 *)this);
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
