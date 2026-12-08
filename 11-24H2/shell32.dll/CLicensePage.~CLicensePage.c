/*
 * XREFs of ??1CLicensePage@@AEAA@XZ
 * Callers:
 *     ?Release@CLicensePage@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CLicensePage::~CLicensePage(CLicensePage *this)
{
  *(_QWORD *)this = &CLicensePage::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 3);
}
