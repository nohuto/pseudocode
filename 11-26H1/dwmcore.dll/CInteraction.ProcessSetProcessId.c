/*
 * XREFs of ?ProcessSetProcessId@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_SETPROCESSID@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInteraction::ProcessSetProcessId(
        CInteraction *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTION_SETPROCESSID *a3)
{
  *((_DWORD *)this + 49) = *((_DWORD *)a3 + 2);
  return 0LL;
}
