/*
 * XREFs of ??1FxDmaEnabler@@UEAA@XZ
 * Callers:
 *     ??_EFxDmaEnabler@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 */

void __fastcall FxDmaEnabler::~FxDmaEnabler(FxDmaEnabler *this)
{
  char v2; // al

  this->__vftable = (FxDmaEnabler_vtbl *)FxDmaEnabler::`vftable';
  v2 = *((_BYTE *)this + 380);
  if ( (v2 & 0x20) != 0 )
  {
    if ( (v2 & 8) != 0 )
    {
      ExDeleteNPagedLookasideList(&this->m_SGList.ScatterGatherProfile.Lookaside);
    }
    else if ( (v2 & 4) == 0 )
    {
      ExFreePoolWithTag(this->m_SGList.ScatterGatherProfile.Lookaside.L.SingleListHead.Next, 0);
    }
    *((_BYTE *)this + 380) &= ~0x20u;
  }
  FxNonPagedObject::~FxNonPagedObject(this);
}
