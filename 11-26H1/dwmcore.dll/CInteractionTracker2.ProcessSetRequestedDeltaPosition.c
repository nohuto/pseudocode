/*
 * XREFs of ?ProcessSetRequestedDeltaPosition@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 * Callees:
 *     ?NotifyRequestIgnored@CInteractionTracker2@@AEAAXH@Z
 *     ?SetRequestedPositionInternal@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 */

void __fastcall CInteractionTracker2::ProcessSetRequestedDeltaPosition(CInteractionTracker2 *this)
{
  float v1; // xmm0_4
  int v2; // r8d
  char v4; // al
  int v5; // edx
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]

  v1 = *((float *)this + 106) + *((float *)this + 212);
  v2 = *((_DWORD *)this + 214);
  v8 = 0;
  *(float *)&v7 = v1;
  *((float *)&v7 + 1) = *((float *)this + 107) + *((float *)this + 213);
  v4 = CInteractionTracker2::SetRequestedPositionInternal((__int64 *)this, &v7, v2, 0);
  v5 = *((_DWORD *)this + 215);
  if ( v4 )
  {
    v6 = *((_DWORD *)this + 131);
    if ( v6 <= v5 )
    {
      v6 = *((_DWORD *)this + 215);
    }
    *((_DWORD *)this + 131) = v6;
  }
  else
  {
    CInteractionTracker2::NotifyRequestIgnored(this, v5);
  }
  *((_QWORD *)this + 106) = 0LL;
  *((_QWORD *)this + 107) = 0LL;
}
