/*
 * XREFs of ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ
 * Callers:
 *     ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ
 */

void __fastcall CExplorerCommandOverCommandStoreVerbList::~CExplorerCommandOverCommandStoreVerbList(
        CExplorerCommandOverCommandStoreVerbList *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `IExplorerCommand2'};
  *((_QWORD *)this + 10) = &CExplorerCommandOverCommandStoreVerbList::`vftable';
  v2 = (void *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
