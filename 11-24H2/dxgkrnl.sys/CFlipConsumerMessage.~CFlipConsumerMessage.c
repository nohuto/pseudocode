/*
 * XREFs of ??1CFlipConsumerMessage@@MEAA@XZ
 * Callers:
 *     ??_ECFlipConsumerMessage@@MEAAPEAXI@Z
 * Callees:
 *     ??1CFlipPropertySetBase@@MEAA@XZ
 *     ??1CFlipQueuedObject@@MEAA@XZ
 */

void __fastcall CFlipConsumerMessage::~CFlipConsumerMessage(CFlipConsumerMessage *this)
{
  CFlipQueuedObject *v2; // rcx

  *(_QWORD *)this = &CFlipConsumerMessage::`vftable'{for `CFlipPropertySetBase'};
  v2 = (CFlipConsumerMessage *)((char *)this + 40);
  *(_QWORD *)v2 = &CFlipConsumerMessage::`vftable'{for `CFlipQueuedObject'};
  CFlipQueuedObject::~CFlipQueuedObject(v2);
  CFlipPropertySetBase::~CFlipPropertySetBase(this);
}
