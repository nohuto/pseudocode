/*
 * XREFs of ?ProcessSetInstance@CAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_ANIMATION_SETINSTANCE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimation::ProcessSetInstance(
        CAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_ANIMATION_SETINSTANCE *a3)
{
  *((_BYTE *)this + 295) = 1;
  return 0LL;
}
