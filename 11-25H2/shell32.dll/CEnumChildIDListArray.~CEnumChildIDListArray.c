/*
 * XREFs of ??1CEnumChildIDListArray@@UEAA@XZ
 * Callers:
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1CEnumIDListArrayBase@@MEAA@XZ
 */

void __fastcall CEnumChildIDListArray::~CEnumChildIDListArray(CEnumChildIDListArray *this)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase((CEnumChildIDListArray *)((char *)this + 32));
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 1);
}
