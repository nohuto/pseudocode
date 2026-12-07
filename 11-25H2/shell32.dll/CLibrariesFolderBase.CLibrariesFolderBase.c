/*
 * XREFs of ??0CLibrariesFolderBase@@QEAA@XZ
 * Callers:
 *     ??0CPublishedItemsFolder@@QEAA@XZ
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
