/*
 * XREFs of ??1CEnumChildIDListArray@@UEAA@XZ @ 0x1802D80FC
 * Callers:
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x1802D9450 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x1802D813C (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 */

void __fastcall CEnumChildIDListArray::~CEnumChildIDListArray(CEnumChildIDListArray *this)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase((CEnumChildIDListArray *)((char *)this + 32));
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
