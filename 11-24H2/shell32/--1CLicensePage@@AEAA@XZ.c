/*
 * XREFs of ??1CLicensePage@@AEAA@XZ @ 0x180408C20
 * Callers:
 *     ?Release@CLicensePage@@UEAAKXZ @ 0x180409C40 (-Release@CLicensePage@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLicensePage::~CLicensePage(CLicensePage *this)
{
  *(_QWORD *)this = &CLicensePage::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
