/*
 * XREFs of ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805B66A0
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805B647C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z @ 0x1805B6730 (-_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z.c)
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801A6B1C (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180479420 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1805AC1FC (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1805B3100 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ @ 0x1805B6ADC (-_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ.c)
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
