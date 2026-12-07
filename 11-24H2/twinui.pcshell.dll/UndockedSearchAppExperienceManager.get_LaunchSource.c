/*
 * XREFs of ?get_LaunchSource@UndockedSearchAppExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall UndockedSearchAppExperienceManager::get_LaunchSource(
        UndockedSearchAppExperienceManager *this,
        HSTRING *a2)
{
  HRESULT String; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  String = WindowsCreateString(0LL, 0, a2);
  v3 = String;
  if ( String >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1633LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
    (const char *)(unsigned int)String);
  return v3;
}
