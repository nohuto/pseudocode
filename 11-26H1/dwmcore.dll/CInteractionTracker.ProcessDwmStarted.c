/*
 * XREFs of ?ProcessDwmStarted@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_DWMSTARTED@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 */

__int64 __fastcall CInteractionTracker::ProcessDwmStarted(
        CInteractionTracker *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_DWMSTARTED *a3)
{
  bool v6; // zf

  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 12);
  if ( *((_BYTE *)a3 + 8) )
  {
    v6 = *((_QWORD *)this + 6) == 0LL;
    *((_DWORD *)this + 46) = *((_DWORD *)a3 + 3);
    *(_QWORD *)((char *)this + 188) = *((unsigned int *)a3 + 4);
    if ( !v6 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 1u);
    }
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0x3Au);
    }
    v6 = *((_QWORD *)this + 6) == 0LL;
    *((_DWORD *)this + 60) = *((_DWORD *)a3 + 5);
    if ( !v6 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 2u);
      if ( *((_QWORD *)this + 6) )
      {
        CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0x3Bu);
      }
    }
    *((_BYTE *)this + 596) |= 0x12u;
  }
  return 0LL;
}
