/*
 * XREFs of AudioServerSetAudioStreamWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAudioStreamWindow@CVADServer@@QEAAJPEAUHWND__@@@Z
 */

__int64 __fastcall AudioServerSetAudioStreamWindow(_RTL_CRITICAL_SECTION *a1, HWND a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CVADServer::SetAudioStreamWindow(a1, a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3336LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
