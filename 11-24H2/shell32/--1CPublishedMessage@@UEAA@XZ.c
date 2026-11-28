/*
 * XREFs of ??1CPublishedMessage@@UEAA@XZ @ 0x18048DE00
 * Callers:
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x18048E1F8 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAA@XZ @ 0x180310248 (--1-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAA@XZ.c)
 */

void __fastcall CPublishedMessage::~CPublishedMessage(struct _DPA **this)
{
  CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::~CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>(this + 7);
  CPublishBase::~CPublishBase((CPublishBase *)(this + 1));
}
