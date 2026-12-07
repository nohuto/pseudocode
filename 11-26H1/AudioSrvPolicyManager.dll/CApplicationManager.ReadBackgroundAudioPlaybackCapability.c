/*
 * XREFs of ?ReadBackgroundAudioPlaybackCapability@CApplicationManager@@QEAAJPEAXPEAH1@Z
 * Callers:
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 */

__int64 __fastcall CApplicationManager::ReadBackgroundAudioPlaybackCapability(
        CApplicationManager *this,
        __int64 a2,
        int *a3,
        int *a4)
{
  unsigned int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CApplicationManager *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this;
  *a3 = 0;
  LOBYTE(v9) = 0;
  *a4 = 0;
  v6 = CapabilityCheck(a2, (__int64)L"backgroundMediaPlayback", (__int64)&v9);
  if ( v6 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      1064LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)v6);
  }
  if ( (_BYTE)v9 )
  {
    *a3 = 1;
    *a4 = 0;
  }
  return 0LL;
}
