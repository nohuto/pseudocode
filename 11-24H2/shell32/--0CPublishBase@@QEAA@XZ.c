/*
 * XREFs of ??0CPublishBase@@QEAA@XZ @ 0x18048DB68
 * Callers:
 *     ??0CPublishBaseWithOwner@@QEAA@XZ @ 0x18048DB94 (--0CPublishBaseWithOwner@@QEAA@XZ.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x180495108 (CDiscretionaryShareUser_CreateInstance.c)
 *     CPublishedItem_CreateInstance @ 0x1804951C8 (CPublishedItem_CreateInstance.c)
 *     CPublishedMessage_CreateInstance @ 0x1804952BC (CPublishedMessage_CreateInstance.c)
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
