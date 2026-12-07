/*
 * XREFs of ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@PEAUHMONITOR__@@@Z
 * Callers:
 *     ?GetScreenCaptureInternal@PenWorkspaceScreenCaptureBroker@@AEAAJPEAUHMONITOR__@@PEAPEAUIStream@@PEAPEAUIWICBitmapSource@@@Z
 * Callees:
 *     ??1?$unique_ptr@VDDAScreenCapture@@U?$default_delete@VDDAScreenCapture@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@DDAScreenCapture@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DDAScreenCapture::CreateInstance(struct DDAScreenCapture **a1, HMONITOR a2)
{
  _QWORD *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DDAScreenCapture *v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = operator new(136LL);
  v9 = (DDAScreenCapture *)v4;
  *v4 = 0LL;
  v4[13] = 0LL;
  v4[14] = 0LL;
  v4[15] = 0LL;
  v4[16] = a2;
  memset_0(v4 + 1, 0, 0x60uLL);
  v9 = (DDAScreenCapture *)v4;
  v5 = DDAScreenCapture::Initialize((DDAScreenCapture *)v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    *a1 = (struct DDAScreenCapture *)v4;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      (const char *)(unsigned int)v5);
  }
  std::unique_ptr<DDAScreenCapture>::~unique_ptr<DDAScreenCapture>(&v9);
  return v6;
}
