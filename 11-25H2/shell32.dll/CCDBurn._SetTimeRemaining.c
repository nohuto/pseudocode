/*
 * XREFs of ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z
 * Callers:
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z
 *     ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z
 *     ?Update@CEraseEventHandler@@UEAAJPEAUIDispatch@@JJ@Z
 * Callees:
 *     ?_ConstructTimeString@CCDBurn@@AEAAXKPEAGI@Z
 *     __security_check_cookie
 */

void __fastcall CCDBurn::_SetTimeRemaining(HWND *this, signed int a2)
{
  WCHAR String[128]; // [rsp+20h] [rbp-118h] BYREF

  String[0] = 0;
  if ( a2 > 0 )
  {
    CCDBurn::_ConstructTimeString((CCDBurn *)this, a2, String);
  }
  SetDlgItemTextW(this[87], 14681, String);
}
