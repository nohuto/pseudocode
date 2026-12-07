/*
 * XREFs of ?SetSuspendAnimations@?$CChannelGeneratedT@VCChannelContext@@V?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnSuspendAnimationsChanged@CChannelContext@@QEAAXXZ
 */

__int64 __fastcall CChannelGeneratedT<CChannelContext,CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>>::SetSuspendAnimations(
        CChannelContext *a1,
        char a2)
{
  if ( a2 != *((_BYTE *)a1 + 18) )
  {
    *((_BYTE *)a1 + 18) = a2;
    CChannelContext::OnSuspendAnimationsChanged(a1);
  }
  return 0LL;
}
