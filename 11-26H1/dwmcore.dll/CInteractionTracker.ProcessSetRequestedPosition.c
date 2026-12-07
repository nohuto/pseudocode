/*
 * XREFs of ?ProcessSetRequestedPosition@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITION@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?NotifyRequestIgnored@CInteractionTracker@@AEAAXH@Z
 *     ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 */

__int64 __fastcall CInteractionTracker::ProcessSetRequestedPosition(
        CInteractionTracker *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITION *a3)
{
  unsigned int v3; // xmm0_4
  unsigned int v4; // xmm1_4
  int v6; // r9d
  int v8; // r8d
  char v9; // al
  int v10; // edx
  int v11; // eax
  unsigned __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  int v14; // [rsp+28h] [rbp-10h]

  v3 = *((_DWORD *)a3 + 2);
  v4 = *((_DWORD *)a3 + 3);
  v6 = *((_DWORD *)a3 + 5);
  v8 = *((_DWORD *)a3 + 4);
  v13 = __PAIR64__(v4, v3);
  v14 = 0;
  v9 = CInteractionTracker::SetRequestedPosition((__int64 *)this, (__int64 *)&v13, v8, v6);
  v10 = *((_DWORD *)a3 + 7);
  if ( v9 )
  {
    v11 = *((_DWORD *)this + 72);
    if ( v11 <= v10 )
    {
      v11 = *((_DWORD *)a3 + 7);
    }
    *((_BYTE *)this + 84) |= 1u;
    *((_DWORD *)this + 72) = v11;
  }
  else
  {
    CInteractionTracker::NotifyRequestIgnored(this, v10);
  }
  return 0LL;
}
