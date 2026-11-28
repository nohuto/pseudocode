/*
 * XREFs of ??1CEnumChildIDListArray@@UEAA@XZ @ 0x1802DAD4C
 * Callers:
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x1802DC7C0 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1802DAD8C (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 */

void __fastcall CEnumChildIDListArray::~CEnumChildIDListArray(CEnumChildIDListArray *this)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase((CEnumChildIDListArray *)((char *)this + 32));
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
