/*
 * XREFs of ??0LibraryQueryFolder@@QEAA@PEAUIUnknown@@@Z @ 0x18015E934
 * Callers:
 *     LibraryQueryFolder_CreateInstance @ 0x18015E810 (LibraryQueryFolder_CreateInstance.c)
 * Callees:
 *     ??0?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ @ 0x1800D80B8 (--0-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ.c)
 */

LibraryQueryFolder *__fastcall LibraryQueryFolder::LibraryQueryFolder(LibraryQueryFolder *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx
  LibraryQueryFolder *v6; // r8
  LibraryQueryFolder *result; // rax
  __int64 v8; // r9

  v2 = (struct IUnknown *)((char *)this + 8);
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  v4 = (_QWORD *)((char *)this + 32);
  if ( a2 )
    v2 = a2;
  *((_QWORD *)this + 3) = v2;
  CItemIDFactory<PCSETTINGIDL,2226236028>::CItemIDFactory<PCSETTINGIDL,2226236028>(v4);
  *v5 = &LibraryQueryFolder::`vftable'{for `CItemIDFactory<LIBRARYQUERY,4206936908>'};
  *(_QWORD *)v6 = &LibraryQueryFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)v6 + 6) = &LibraryQueryFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)v6 + 7) = &LibraryQueryFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)v6 + 8) = &LibraryQueryFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)v6 + 9) = &LibraryQueryFolder::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)v6 + 10) = &LibraryQueryFolder::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)v6 + 11) = &LibraryQueryFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)v6 + 12) = &LibraryQueryFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)v6 + 13) = &LibraryQueryFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)v6 + 14) = &LibraryQueryFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)v6 + 15) = &LibraryQueryFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)v6 + 16) = &LibraryQueryFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)v6 + 17) = &LibraryQueryFolder::`vftable'{for `IProviderResolver2'};
  *((_QWORD *)v6 + 18) = &LibraryQueryFolder::`vftable'{for `IShellFolder3'};
  *((_QWORD *)v6 + 19) = &LibraryQueryFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)v6 + 20) = &LibraryQueryFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)v6 + 21) = &LibraryQueryFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)v6 + 22) = &LibraryQueryFolder::`vftable'{for `ISearchFolderNotifyPriv'};
  *((_QWORD *)v6 + 23) = &LibraryQueryFolder::`vftable'{for `IDBFolderPriv'};
  *((_QWORD *)v6 + 24) = &LibraryQueryFolder::`vftable'{for `IStorage'};
  result = v6;
  *((_QWORD *)v6 + 25) = v8;
  *((_QWORD *)v6 + 26) = v8;
  *((_QWORD *)v6 + 27) = v8;
  *((_QWORD *)v6 + 28) = v8;
  *((_QWORD *)v6 + 29) = v8;
  *((_QWORD *)v6 + 30) = v8;
  *((_QWORD *)v6 + 31) = v8;
  *((_QWORD *)v6 + 32) = v8;
  *((_QWORD *)v6 + 33) = v8;
  *((_QWORD *)v6 + 34) = v8;
  *((_QWORD *)v6 + 35) = v8;
  return result;
}
