/*
 * XREFs of ??1CCallback@@QEAA@XZ @ 0x1801124F0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x180111DF0 (--1CDefView@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IViewSettings>((__int64 *)this);
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
