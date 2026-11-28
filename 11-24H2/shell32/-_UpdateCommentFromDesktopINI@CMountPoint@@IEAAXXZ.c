/*
 * XREFs of ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1805AC1FC
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800D9350 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805B66A0 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805B3070 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

void __fastcall CMountPoint::_UpdateCommentFromDesktopINI(CMountPoint *this)
{
  unsigned __int16 v2[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)GetShellClassInfoInfoTip((char *)this + 52, v2, 260LL) >= 0 )
    CRegSupport::RSSetTextValue(this, 0LL, L"_CommentFromDesktopINI", v2, 0);
}
