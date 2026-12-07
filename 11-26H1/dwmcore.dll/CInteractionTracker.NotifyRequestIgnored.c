/*
 * XREFs of ?NotifyRequestIgnored@CInteractionTracker@@AEAAXH@Z
 * Callers:
 *     ?ProcessApplyPositionImpulse@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_APPLYPOSITIONIMPULSE@@@Z
 *     ?ProcessApplyScaleImpulse@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_APPLYSCALEIMPULSE@@@Z
 *     ?ProcessSetRequestedDeltaPosition@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDDELTAPOSITION@@@Z
 *     ?ProcessSetRequestedPosition@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITION@@@Z
 *     ?ProcessSetRequestedPositionAnimation@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITIONANIMATION@@@Z
 *     ?ProcessSetRequestedScale@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDSCALE@@@Z
 *     ?ProcessSetRequestedScaleAnimation@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDSCALEANIMATION@@@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?ShouldNotify@CInteractionTracker@@AEAA_NUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::NotifyRequestIgnored(CInteractionTracker *this, int a2)
{
  int v4; // edx
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 v7; // r10
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( CInteractionTracker::ShouldNotify((__int64)this, 0xCu) )
  {
    v6 = v4 - 6;
    if ( (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v5 + 24) + 6424LL) + 72LL))(
           *(_QWORD *)(*(_QWORD *)(v5 + 24) + 6424LL),
           (unsigned int)(v4 - 6)) )
    {
      v11[0] = (unsigned int)CNotificationResource::GetChannelCallbackId(this);
      v11[1] = *((unsigned int *)this + 18);
      LODWORD(v9) = a2;
      LOWORD(v8) = v6 - 4;
      CoreUICallSend(v7, (__int64)v11, v6 - 4, v6, v8, (__int64)&unk_18035B0DB, v9, v10);
    }
  }
}
