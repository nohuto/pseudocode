/*
 * XREFs of ??1CNavigationSite@@UEAA@XZ @ 0x1802C67FC
 * Callers:
 *     ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x1802C6BD8 (--_GCNavigationSite@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNavigationSite::~CNavigationSite(CNavigationSite *this)
{
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  CProfferService::~CProfferService(this);
}
