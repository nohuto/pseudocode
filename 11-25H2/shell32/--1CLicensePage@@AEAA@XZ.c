/*
 * XREFs of ??1CLicensePage@@AEAA@XZ @ 0x1804110A0
 * Callers:
 *     ?Release@CLicensePage@@UEAAKXZ @ 0x1804120C0 (-Release@CLicensePage@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLicensePage::~CLicensePage(CLicensePage *this)
{
  *(_QWORD *)this = &CLicensePage::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
