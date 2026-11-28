/*
 * XREFs of ??1CResultsFolder@@EEAA@XZ @ 0x180427168
 * Callers:
 *     ??_GCResultsFolder@@EEAAPEAXI@Z @ 0x1804273E0 (--_GCResultsFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ @ 0x18015C5A0 (--1-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18015C8C4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1802C7F98 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18042A7CC (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CResultsFolder::~CResultsFolder(CResultsFolder *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CResultsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CResultsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 5) = &CResultsFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 6) = &CResultsFolder::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 7) = &CResultsFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 8) = &CResultsFolder::`vftable'{for `IResultsFolderEx'};
  *((_QWORD *)this + 9) = &CResultsFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 10) = &CResultsFolder::`vftable'{for `INewItemAdvisor'};
  *((_QWORD *)this + 11) = &CResultsFolder::`vftable'{for `IFolderType'};
  CResultsFolder::_RemoveFolders(this);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 19);
  v2 = *((_QWORD *)this + 20);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 21) = 0LL;
  ILFree(*((LPITEMIDLIST *)this + 13));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  CIDLNode::~CIDLNode((LPITEMIDLIST *)this + 24);
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>((_QWORD *)this + 19);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
