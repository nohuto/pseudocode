/*
 * XREFs of ?RecheckPointerCapture@CTouchProcessor@@AEAAH_KHPEAPEAVCInputDest@@PEAH@Z
 * Callers:
 *     ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 */

__int64 __fastcall CTouchProcessor::RecheckPointerCapture(
        PERESOURCE *this,
        __int64 a2,
        int a3,
        struct CInputDest **a4,
        int *a5)
{
  unsigned int v5; // ebx
  struct CPointerCaptureData *PointerCaptureData; // rax
  struct CInputDest *PointerCaptureInt; // rax
  bool v11; // zf
  int v12; // ecx
  int v14[6]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v14[0] = 0;
  PointerCaptureData = CTouchProcessor::GetPointerCaptureData(this, a2);
  if ( !PointerCaptureData )
  {
    PointerCaptureInt = 0LL;
    goto LABEL_4;
  }
  PointerCaptureInt = CTouchProcessor::GetPointerCaptureInt(
                        this,
                        (struct CPointerCaptureData *)((char *)PointerCaptureData + (a3 != 0 ? 0x88 : 0) + 32),
                        v14);
  v11 = PointerCaptureInt == 0LL;
  if ( PointerCaptureInt )
  {
    v12 = v14[0];
    *a4 = PointerCaptureInt;
    *a5 = v12;
LABEL_4:
    v11 = PointerCaptureInt == 0LL;
  }
  LOBYTE(v5) = !v11;
  return v5;
}
