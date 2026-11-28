/*
 * XREFs of ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805CCF00
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805CCCDC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z @ 0x1805CCF90 (-_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z.c)
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801A061C (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180485470 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1805C1D1C (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1805C98C0 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ @ 0x1805CD33C (-_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ.c)
 */

void __fastcall CMtPtRemote::_ReadDesktopIni(CMtPtRemote *this)
{
  BOOL v2; // edi

  CMountPoint::_UpdateCommentFromDesktopINI(this);
  CMtPtRemote::_UpdateLabelFromDesktopINI(this);
  CMountPoint::_ProcessAutoRunFile(this);
  v2 = 0;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this) )
    v2 = CRegSupport::RSSubKeyExist(this, L"Shell") != 0;
  *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) = v2;
  SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
}
