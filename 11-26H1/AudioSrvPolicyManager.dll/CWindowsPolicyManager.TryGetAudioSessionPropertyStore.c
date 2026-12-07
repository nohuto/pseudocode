/*
 * XREFs of ?TryGetAudioSessionPropertyStore@CWindowsPolicyManager@@UEAAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CWindowsPolicyManager::TryGetAudioSessionPropertyStore(
        CWindowsPolicyManager *this,
        struct IAudioSessionInfo *a2,
        struct IPropertyStore **a3)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = LoadPropertyStore(a2, a3);
  v4 = result;
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  if ( (_DWORD)result != -2147024894 && (_DWORD)result != -2147024891 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      914LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
      (const char *)(unsigned int)result);
    return v4;
  }
  return result;
}
