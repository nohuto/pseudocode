/*
 * XREFs of ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180229DCC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180011700 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x18021F418 (--$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard(CImmersiveHotkeyNotification *this)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  WCHAR Directory[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR File[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  v1 = SHGetFolderPathW(0LL, 37, 0LL, 0, Directory);
  v2 = v1;
  if ( v1 >= 0 )
  {
    swprintf_s<260>((wchar_t *)File, L"%s\\osk.exe", Directory);
    ShellExecuteW(0LL, 0LL, File, L"/hardwarebuttonlaunch", 0LL, 5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x439,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v1);
    return v2;
  }
}
