/*
 * XREFs of ??1CPublishedUsersFilesDescription@@UEAA@XZ
 * Callers:
 *     ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ
 *     ??1CPublishBase@@MEAA@XZ
 */

void __fastcall CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(struct _DPA **this)
{
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(this + 10);
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(this + 9);
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(this + 8);
  CPublishBase::~CPublishBase((CPublishBase *)(this + 2));
}
