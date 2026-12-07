/*
 * XREFs of ??1CDelegateFolderBaseNoUI@@MEAA@XZ
 * Callers:
 *     ??_ECDelegateFolderBaseNoUI@@MEAAPEAXI@Z
 *     ??_GCUniversalDelegateFolder@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@MEAA@XZ
 */

void __fastcall CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(CDelegateFolderBaseNoUI *this)
{
  _QWORD *v1; // rbx
  ITEMIDLIST *v2; // rcx

  v1 = (_QWORD *)((char *)this + 24);
  *(_QWORD *)this = &CDelegateFolderBase::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 1) = &CDelegateFolderBaseNoUI::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
  v2 = (ITEMIDLIST *)*((_QWORD *)this + 6);
  *v1 = &CDelegateFolderBaseNoUI::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  ILFree(v2);
  CItemIDFactory<DELEGATEBASEITEM,597942229>::~CItemIDFactory<DELEGATEBASEITEM,597942229>(v1);
}
