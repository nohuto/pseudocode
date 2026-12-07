/*
 * XREFs of ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 *     ?Release@CMountPoint@@QEAAKXZ
 */

__int64 __fastcall CMtPtRemote::_ReadDesktopIniThreadProc(CMtPtRemote *lpThreadParameter)
{
  CMtPtRemote::_ReadDesktopIni(lpThreadParameter);
  CMountPoint::Release(lpThreadParameter);
  return 0LL;
}
