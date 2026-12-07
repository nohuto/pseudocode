/*
 * XREFs of ?VidMmOfferAllocationCallback@@YAXPEAX@Z
 * Callers:
 *     ?OfferOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 *     VidSchCancelDeviceCommand
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchSubmitDeviceCommand
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall VidMmOfferAllocationCallback(_QWORD *a1)
{
  __int64 v2; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1[12] + 12LL), 0xFFFFFFFF) == 1 )
  {
    v2 = a1[12];
    if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v2 + 8), 2, 1) == 1 && (byte_140082241 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v2, &EventCompleteOfferAllocation, 1LL, a1);
    }
  }
}
