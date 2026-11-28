/*
 * XREFs of ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x1804335CC
 * Callers:
 *     ??_GCAppSuggestedLocationsFolder@@EEAAPEAXI@Z @ 0x180433790 (--_GCAppSuggestedLocationsFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1800EA1EC (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAppSuggestedLocationsFolder::~CAppSuggestedLocationsFolder(CAppSuggestedLocationsFolder *this)
{
  *(_QWORD *)this = &CAppSuggestedLocationsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CAppSuggestedLocationsFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 5) = &CAppSuggestedLocationsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 6) = &CAppSuggestedLocationsFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 7) = &CAppSuggestedLocationsFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *((_QWORD *)this + 8) = &CAppSuggestedLocationsFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CAppSuggestedLocationsFolder::`vftable'{for `CItemIDFactory<NSITEM,602722783>'};
  SHWeakReleaseInterface(((unsigned __int64)this + 40) & -(__int64)(this != 0LL), (char *)this + 112);
  ILFree(*((LPITEMIDLIST *)this + 13));
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 10);
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
