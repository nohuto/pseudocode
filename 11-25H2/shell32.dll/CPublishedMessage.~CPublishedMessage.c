/*
 * XREFs of ??1CPublishedMessage@@UEAA@XZ
 * Callers:
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAA@XZ
 *     ??1CPublishBase@@MEAA@XZ
 */

void __fastcall CPublishedMessage::~CPublishedMessage(struct _DPA **this)
{
  CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::~CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>(this + 7);
  CPublishBase::~CPublishBase((CPublishBase *)(this + 1));
}
