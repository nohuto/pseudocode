/*
 * XREFs of ??0CPublishedItemsFolder@@QEAA@XZ @ 0x180455BDC
 * Callers:
 *     CPublishedItemsFolder_CreateInstance @ 0x18045A770 (CPublishedItemsFolder_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ @ 0x1800D80B8 (--0-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ.c)
 *     ??0CLibrariesFolderBase@@QEAA@XZ @ 0x180455BB0 (--0CLibrariesFolderBase@@QEAA@XZ.c)
 */

CPublishedItemsFolder *__fastcall CPublishedItemsFolder::CPublishedItemsFolder(CPublishedItemsFolder *this)
{
  __int64 v1; // r9
  __int64 v2; // r9
  CPublishedItemsFolder *v3; // r9
  _QWORD *v4; // rcx

  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_QWORD *)this + 3) = (char *)this + 8;
  CItemIDFactory<PCSETTINGIDL,2226236028>::CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 4);
  CLibrariesFolderBase::CLibrariesFolderBase((CLibrariesFolderBase *)(v1 + 48));
  CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v2 + 160));
  *((_QWORD *)v3 + 4) = &CPublishedItemsFolder::`vftable'{for `CItemIDFactory<PUBITEMID,427165698>'};
  *(_QWORD *)v3 = &CPublishedItemsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)v3 + 6) = &CPublishedItemsFolder::`vftable'{for `ICustomDelegateCallback'};
  *((_QWORD *)v3 + 7) = &CPublishedItemsFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)v3 + 8) = &CPublishedItemsFolder::`vftable'{for `ITransferProvider'};
  *((_QWORD *)v3 + 9) = &CPublishedItemsFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)v3 + 10) = &CPublishedItemsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)v3 + 11) = &CPublishedItemsFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)v3 + 12) = &CPublishedItemsFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)v3 + 13) = &CPublishedItemsFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)v3 + 14) = &CPublishedItemsFolder::`vftable'{for `IParentAndItem'};
  *((_QWORD *)v3 + 15) = &CPublishedItemsFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)v3 + 16) = &CPublishedItemsFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)v3 + 17) = &CPublishedItemsFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)v3 + 18) = &CPublishedItemsFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)v3 + 19) = &CPublishedItemsFolder::`vftable'{for `IFrameLayoutDefinitionFactory'};
  *v4 = &CPublishedItemsFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)v3 + 22) = &CPublishedItemsFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)v3 + 23) = 0LL;
  *((_QWORD *)v3 + 24) = 0LL;
  *((_QWORD *)v3 + 25) = 0LL;
  *((_QWORD *)v3 + 26) = 0LL;
  *((_QWORD *)v3 + 27) = 0LL;
  *((_QWORD *)v3 + 28) = 0LL;
  *((_QWORD *)v3 + 29) = 0LL;
  return v3;
}
