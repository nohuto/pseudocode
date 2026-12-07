/*
 * XREFs of ?ProcessSetCallbackPropertyIdSet@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETCALLBACKPROPERTYIDSET@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteractionTracker::ProcessSetCallbackPropertyIdSet(
        CInteractionTracker *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_SETCALLBACKPROPERTYIDSET *a3)
{
  *((_DWORD *)this + 71) = *((_DWORD *)a3 + 2);
  return 0LL;
}
