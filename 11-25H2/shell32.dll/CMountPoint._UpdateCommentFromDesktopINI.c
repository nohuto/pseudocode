/*
 * XREFs of ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 * Callees:
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     __security_check_cookie
 */

void __fastcall CMountPoint::_UpdateCommentFromDesktopINI(CMountPoint *this)
{
  unsigned __int16 v2[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)GetShellClassInfoInfoTip((__int64)this + 52, (__int64)v2, 260LL) >= 0 )
  {
    CRegSupport::RSSetTextValue(this, 0LL, L"_CommentFromDesktopINI", v2, 0);
  }
}
