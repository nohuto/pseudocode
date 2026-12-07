/*
 * XREFs of ?SetIsHwProtectionTeardownEnabled@?$CChannelGeneratedT@VCChannelContext@@V?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnIsHwProtectionTeardownEnabledChanged@CChannelContext@@QEAAXXZ
 */

__int64 __fastcall CChannelGeneratedT<CChannelContext,CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>>::SetIsHwProtectionTeardownEnabled(
        CChannelContext *a1,
        char a2)
{
  if ( a2 != *((_BYTE *)a1 + 17) )
  {
    *((_BYTE *)a1 + 17) = a2;
    CChannelContext::OnIsHwProtectionTeardownEnabledChanged(a1);
  }
  return 0LL;
}
