/*
 * XREFs of ?ReadBackgroundMediaRecordingCapability@CApplicationManager@@QEAAJPEAXPEAH@Z
 * Callers:
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 */

__int64 __fastcall CApplicationManager::ReadBackgroundMediaRecordingCapability(
        CApplicationManager *this,
        __int64 a2,
        int *a3)
{
  unsigned int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CApplicationManager *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  *a3 = 0;
  LOBYTE(v7) = 0;
  v4 = CapabilityCheck(a2, (__int64)L"backgroundMediaRecording", (__int64)&v7);
  if ( v4 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      1134LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)v4);
  }
  if ( (_BYTE)v7 )
  {
    *a3 = 1;
  }
  return 0LL;
}
