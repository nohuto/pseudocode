/*
 * XREFs of ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
    swprintf_s<260>(File, L"%s\\osk.exe", Directory);
    ShellExecuteW(0LL, 0LL, File, L"/hardwarebuttonlaunch", 0LL, 5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1081LL,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v1);
    return v2;
  }
}
