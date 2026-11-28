/*
 * XREFs of ??0CLibrariesFolderBase@@QEAA@XZ @ 0x180449B80
 * Callers:
 *     ??0CPublishedItemsFolder@@QEAA@XZ @ 0x180449BAC (--0CPublishedItemsFolder@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CLibrariesFolderBase *__fastcall CLibrariesFolderBase::CLibrariesFolderBase(CLibrariesFolderBase *this)
{
  *(_QWORD *)this = &CLibrariesFolderBase::`vftable'{for `ICustomDelegateCallback'};
  *((_QWORD *)this + 1) = &CLibrariesFolderBase::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)this + 2) = &CLibrariesFolderBase::`vftable'{for `ITransferProvider'};
  return this;
}
