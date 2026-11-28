/*
 * XREFs of ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z @ 0x1805CCF90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805CCF00 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_ReadDesktopIniThreadProc(CMtPtRemote *a1)
{
  CMtPtRemote::_ReadDesktopIni(a1);
  CMountPoint::Release(a1);
  return 0LL;
}
