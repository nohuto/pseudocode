/*
 * XREFs of ?Channel_SignalOnAllEffectCompilationsDone@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_SIGNALONALLEFFECTCOMPILATIONSDONE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CComposition::Channel_SignalOnAllEffectCompilationsDone(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_SIGNALONALLEFFECTCOMPILATIONSDONE *a4)
{
  *((_BYTE *)a2 + 113) = 1;
  return 0LL;
}
