/*
 * XREFs of ?ProcessDwmRestartCompleted@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_DWMRESTARTCOMPLETED@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddPendingStateChange@CInteractionTracker@@AEAAXW4ScrollState@@UD2DVector3@@M@Z
 */

__int64 __fastcall CInteractionTracker::ProcessDwmRestartCompleted(
        CInteractionTracker *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_DWMRESTARTCOMPLETED *a3)
{
  int v3; // eax
  float v4; // xmm3_4
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]

  *((_BYTE *)this + 540) &= ~0x20u;
  if ( !*((_DWORD *)this + 46) )
  {
    v3 = *((_DWORD *)this + 24);
    v4 = *((float *)this + 36);
    v6 = *((_QWORD *)this + 11);
    LODWORD(v7) = v3;
    CInteractionTracker::AddPendingStateChange((__int64)this, 0, &v6, v4, v6, v7);
  }
  return 0LL;
}
