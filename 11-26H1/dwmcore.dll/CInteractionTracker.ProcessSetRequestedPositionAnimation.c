/*
 * XREFs of ?ProcessSetRequestedPositionAnimation@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITIONANIMATION@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 *     ?NotifyRequestIgnored@CInteractionTracker@@AEAAXH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 */

__int64 __fastcall CInteractionTracker::ProcessSetRequestedPositionAnimation(
        CInteractionTracker *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITIONANIMATION *a3)
{
  CBaseExpression *v4; // rdi
  unsigned int v5; // edx
  __int64 Resource; // rax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0LL;
  v5 = *((_DWORD *)a3 + 2);
  if ( !v5 )
  {
    goto LABEL_4;
  }
  Resource = CResourceTable::GetResource((__int64)a2, v5, 0xAu);
  v4 = (CBaseExpression *)Resource;
  if ( Resource )
  {
    if ( (*(_BYTE *)(Resource + 216) & 8) != 0 )
    {
      return 0LL;
    }
LABEL_4:
    *((_BYTE *)this + 596) = *((_BYTE *)this + 596) & 0xDF | (*((_BYTE *)a3 + 12) == 0 ? 0x20 : 0);
    if ( CInteractionTracker::SetCustomAnimation(this, (__int64)v4, 0) )
    {
      v9 = *((_DWORD *)this + 72);
      if ( v9 <= *((_DWORD *)a3 + 5) )
      {
        v9 = *((_DWORD *)a3 + 5);
      }
      *((_DWORD *)this + 72) = v9;
    }
    else if ( v4 )
    {
      CBaseExpression::NotifyAnimationCompleted(v4);
      if ( *((_BYTE *)a3 + 12) )
      {
        CInteractionTracker::NotifyRequestIgnored(this, *((_DWORD *)a3 + 5));
      }
    }
    *((_BYTE *)this + 596) &= ~0x20u;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    536LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
    (const char *)0x88980403LL);
  return 2291663875LL;
}
