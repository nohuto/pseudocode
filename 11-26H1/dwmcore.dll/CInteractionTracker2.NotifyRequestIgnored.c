/*
 * XREFs of ?NotifyRequestIgnored@CInteractionTracker2@@AEAAXH@Z
 * Callers:
 *     ?ProcessApplyPositionImpulse@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessApplyScaleImpulse@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedDeltaPosition@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedPosition@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedPositionAnimation@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedScale@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedScaleAnimation@CInteractionTracker2@@AEAAXXZ
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?ShouldNotify@CInteractionTracker2@@AEAA_NUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::NotifyRequestIgnored(CInteractionTracker2 *this, int a2)
{
  __int64 v4; // r10
  __int64 v5; // [rsp+20h] [rbp-38h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( CInteractionTracker2::ShouldNotify(this, 23LL) )
  {
    if ( (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 72LL))(
           *(_QWORD *)(*((_QWORD *)this + 3) + 6424LL),
           6LL) )
    {
      v8[0] = (unsigned int)CNotificationResource::GetChannelCallbackId(this);
      v8[1] = *((unsigned int *)this + 18);
      LODWORD(v6) = a2;
      LOWORD(v5) = 2;
      CoreUICallSend(v4, (__int64)v8, 2LL, 6LL, v5, (__int64)&unk_18035B0DB, v6, v7);
    }
  }
}
