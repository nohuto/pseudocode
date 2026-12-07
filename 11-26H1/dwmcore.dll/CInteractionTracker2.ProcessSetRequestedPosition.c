/*
 * XREFs of ?ProcessSetRequestedPosition@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 * Callees:
 *     ?NotifyRequestIgnored@CInteractionTracker2@@AEAAXH@Z
 *     ?SetRequestedPositionInternal@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 */

void __fastcall CInteractionTracker2::ProcessSetRequestedPosition(CInteractionTracker2 *this)
{
  int v1; // r9d
  int v3; // r8d
  char v4; // al
  int v5; // edx
  int v6; // eax
  int v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+24h] [rbp-14h]

  v1 = *((_DWORD *)this + 219);
  v3 = *((_DWORD *)this + 218);
  v7 = *((_DWORD *)this + 216);
  v8 = *((unsigned int *)this + 217);
  v4 = CInteractionTracker2::SetRequestedPositionInternal((__int64 *)this, (__int64 *)&v7, v3, v1);
  v5 = *((_DWORD *)this + 220);
  if ( v4 )
  {
    v6 = *((_DWORD *)this + 131);
    if ( v6 <= v5 )
    {
      v6 = *((_DWORD *)this + 220);
    }
    *((_BYTE *)this + 84) |= 1u;
    *((_DWORD *)this + 131) = v6;
  }
  else
  {
    CInteractionTracker2::NotifyRequestIgnored(this, v5);
  }
  *((_QWORD *)this + 108) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  *((_DWORD *)this + 220) = 0;
}
