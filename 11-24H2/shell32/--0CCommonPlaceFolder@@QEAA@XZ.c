/*
 * XREFs of ??0CCommonPlaceFolder@@QEAA@XZ @ 0x1803FF14C
 * Callers:
 *     CCommonPlacesFolder_CreateInstance @ 0x1801B3FC0 (CCommonPlacesFolder_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ @ 0x1800734E8 (--0-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ.c)
 */

CCommonPlaceFolder *__fastcall CCommonPlaceFolder::CCommonPlaceFolder(CCommonPlaceFolder *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  _QWORD *v3; // rcx
  CCommonPlaceFolder *result; // rax
  int v5; // r10d

  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 3) = (char *)this + 8;
  CObjectWithSite::CObjectWithSite((CCommonPlaceFolder *)((char *)this + 112));
  CItemIDFactory<PCSETTINGIDL,2226236028>::CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)(v1 + 128));
  *(_QWORD *)(v2 + 152) = 0LL;
  *(_QWORD *)(v2 + 160) = 0LL;
  *(_QWORD *)(v2 + 32) = &CCommonPlaceFolder::`vftable'{for `IPersistFolder2'};
  *(_QWORD *)(v2 + 40) = &CCommonPlaceFolder::`vftable'{for `IShellFolder2'};
  *(_QWORD *)(v2 + 48) = &CCommonPlaceFolder::`vftable'{for `IExplorerPaneVisibility'};
  *(_QWORD *)(v2 + 56) = &CCommonPlaceFolder::`vftable'{for `IAliasedNamespace'};
  *(_QWORD *)(v2 + 64) = &CCommonPlaceFolder::`vftable'{for `INewItemAdvisor'};
  *(_QWORD *)(v2 + 72) = &CCommonPlaceFolder::`vftable'{for `IContextMenuCB'};
  *(_QWORD *)(v2 + 80) = &CCommonPlaceFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *(_QWORD *)(v2 + 88) = &CCommonPlaceFolder::`vftable'{for `ICustomDelegateCallback'};
  *(_QWORD *)(v2 + 96) = &CCommonPlaceFolder::`vftable'{for `ISearchBoxSettings'};
  *(_QWORD *)(v2 + 104) = &CCommonPlaceFolder::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)(v2 + 112) = &CCommonPlaceFolder::`vftable'{for `CObjectWithSite'};
  *v3 = &CCommonPlaceFolder::`vftable'{for `CItemIDFactory<NSITEM,602722782>'};
  result = (CCommonPlaceFolder *)v2;
  *(_QWORD *)v2 = &CCommonPlaceFolder::`vftable'{for `CAggregatedUnknown'};
  *(_DWORD *)(v2 + 144) = v5;
  return result;
}
