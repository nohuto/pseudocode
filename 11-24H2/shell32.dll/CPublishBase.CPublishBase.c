/*
 * XREFs of ??0CPublishBase@@QEAA@XZ
 * Callers:
 *     ??0CPublishBaseWithOwner@@QEAA@XZ
 *     CDiscretionaryShareUser_CreateInstance
 *     CPublishedItem_CreateInstance
 *     CPublishedMessage_CreateInstance
 * Callees:
 *     <none>
 */

CPublishBase *__fastcall CPublishBase::CPublishBase(CPublishBase *this)
{
  *(_QWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  return this;
}
