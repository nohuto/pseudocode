/*
 * XREFs of ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 *     ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ
 *     ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z
 */

void __fastcall CMtPtRemote::_ReadDesktopIni(CMtPtRemote *this)
{
  BOOL v2; // edi

  CMountPoint::_UpdateCommentFromDesktopINI(this);
  CMtPtRemote::_UpdateLabelFromDesktopINI(this);
  CMountPoint::_ProcessAutoRunFile(this);
  v2 = 0;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this) )
  {
    v2 = CRegSupport::RSSubKeyExist(this, L"Shell") != 0;
  }
  *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) = v2;
  SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
}
