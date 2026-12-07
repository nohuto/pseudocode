/*
 * XREFs of ?GetPointerEventTarget@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?IsPointerWindowFrameMessage@CTouchProcessor@@QEAAH_KPEAUHWND__@@I_JH@Z
 * Callees:
 *     ?GetPointerCapture@CTouchProcessor@@AEAAX_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetPointerEventTarget(
        PERESOURCE *this,
        const struct CPointerInfoNode *a2,
        HWND *a3)
{
  struct tagTHREADINFO *v6; // rax
  int v7; // r8d
  CInputDest *v9; // [rsp+50h] [rbp+8h] BYREF

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    LODWORD(v9) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16014);
  }
  if ( (*(_DWORD *)a2 & 0x100) == 0 )
  {
    LODWORD(v9) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16026);
  }
  v9 = 0LL;
  if ( (*((_DWORD *)PtiCurrent() + 344) & 0x2000LL) != 0
    || (v6 = PtiCurrent(), v7 = 0, (*((_QWORD *)v6 + 172) & 0x2000000000LL) != 0) )
  {
    v7 = 1;
  }
  CTouchProcessor::GetPointerCapture(this, *((_QWORD *)a2 + 2), v7, &v9, 0LL);
  if ( v9 )
  {
    *a3 = CInputDest::GetWindowHandle(v9);
  }
  else
  {
    *a3 = (HWND)*((_QWORD *)a2 + 24);
  }
  return 1LL;
}
