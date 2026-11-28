/*
 * XREFs of ??1CPublishBase@@MEAA@XZ @ 0x18049949C
 * Callers:
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1804994EC (--1CPublishedItem@@EEAA@XZ.c)
 *     ??1CPublishedMessage@@UEAA@XZ @ 0x180499570 (--1CPublishedMessage@@UEAA@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x180499598 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 *     ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x180499870 (--_ECDiscretionaryShareUser@@UEAAPEAXI@Z.c)
 *     ??_ECPublishBase@@MEAAPEAXI@Z @ 0x1804998F0 (--_ECPublishBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CPublishBase::~CPublishBase(CPublishBase *this)
{
  *(_QWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  LocalFree(*((HLOCAL *)this + 4));
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
