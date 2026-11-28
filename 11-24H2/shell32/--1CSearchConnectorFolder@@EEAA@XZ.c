/*
 * XREFs of ??1CSearchConnectorFolder@@EEAA@XZ @ 0x18051D614
 * Callers:
 *     ??_ECSearchConnectorFolder@@EEAAPEAXI@Z @ 0x18051D690 (--_ECSearchConnectorFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSearchConnectorFolder::~CSearchConnectorFolder(CSearchConnectorFolder *this)
{
  unsigned __int64 v1; // rbx

  v1 = (unsigned __int64)this + 32;
  *(_QWORD *)this = &CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 5) = &CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
  ILFree(*((LPITEMIDLIST *)this + 7));
  SHWeakReleaseInterface(v1 & -(__int64)(this != 0LL), (char *)this + 48);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
