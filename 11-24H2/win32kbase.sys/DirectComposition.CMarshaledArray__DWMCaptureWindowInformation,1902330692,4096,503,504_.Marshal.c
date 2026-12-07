/*
 * XREFs of ?Marshal@?$CMarshaledArray@U_DWMCaptureWindowInformation@@$0HBGDEDEE@$0BAAA@$0BPH@$0BPI@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 * Callers:
 *     ?EmitUpdateCommands@CCaptureControllerMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?Marshal@CMarshaledArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IPEAKKW4MILCMD@@2_K@Z
 */

bool __fastcall DirectComposition::CMarshaledArray<_DWMCaptureWindowInformation,1902330692,4096,503,504>::Marshal(
        _QWORD *a1,
        struct DirectComposition::CBatch **a2,
        int a3,
        _DWORD *a4)
{
  return DirectComposition::CMarshaledArrayBase::Marshal(a1, a2, a3, a4, 4096, 503, 504, 0x20uLL);
}
