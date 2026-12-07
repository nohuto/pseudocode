/*
 * XREFs of ??0CPublishBaseWithOwner@@QEAA@XZ
 * Callers:
 *     CPublishedUsersFilesDescription_CreateInstance
 * Callees:
 *     ??0CPublishBase@@QEAA@XZ
 */

CPublishBaseWithOwner *__fastcall CPublishBaseWithOwner::CPublishBaseWithOwner(CPublishBaseWithOwner *this)
{
  CPublishBaseWithOwner *v1; // rcx

  CPublishBase::CPublishBase(this);
  *((_QWORD *)v1 + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *(_QWORD *)v1 = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)v1 + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  return v1;
}
