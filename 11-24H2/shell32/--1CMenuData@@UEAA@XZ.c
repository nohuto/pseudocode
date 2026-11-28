/*
 * XREFs of ??1CMenuData@@UEAA@XZ @ 0x1805684E0
 * Callers:
 *     ??_ECMenuData@@UEAAPEAXI@Z @ 0x1805686C0 (--_ECMenuData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CMenuData::~CMenuData(CMenuData *this)
{
  _QWORD v2[3]; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)this = &CMenuData::`vftable';
  v2[0] = 0x4000LL;
  v2[2] = 0LL;
  v2[1] = 0LL;
  IUnknown_Exec(*((_QWORD *)this + 4), &CLSID_MenuBand, 18LL, 0LL, v2, 0LL);
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  *(_QWORD *)this = &IBDATA::`vftable';
}
