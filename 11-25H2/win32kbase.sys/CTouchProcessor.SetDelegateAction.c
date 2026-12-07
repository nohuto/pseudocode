/*
 * XREFs of ?SetDelegateAction@CTouchProcessor@@AEAAX_KW4tagDCPACTION@@@Z
 * Callers:
 *     ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 *     ?DelegateImplictCaptureAndReleaseIfNeeded@CTouchProcessor@@QEAAX_K@Z
 *     ?NotifyCaptureChangedIfCaptured@CTouchProcessor@@QEAAPEAUtagINPUTDEST@@_KPEAU2@@Z
 *     ?NotifyCaptureChangedIfCapturedDelegate@CTouchProcessor@@QEAAPEAUtagINPUTDEST@@_KPEAU2@PEAG@Z
 * Callees:
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?SetDelegateActionInt@CTouchProcessor@@AEAAXPEAUCPointerCaptureData@@W4tagDCPACTION@@@Z
 */

void __fastcall CTouchProcessor::SetDelegateAction(PERESOURCE *a1, __int64 a2, unsigned int a3)
{
  struct CPointerCaptureData *PointerCaptureData; // rax
  __int64 v5; // rcx

  PointerCaptureData = CTouchProcessor::GetPointerCaptureData(a1, a2);
  if ( PointerCaptureData )
  {
    CTouchProcessor::SetDelegateActionInt(v5, (__int64)PointerCaptureData, a3);
  }
}
