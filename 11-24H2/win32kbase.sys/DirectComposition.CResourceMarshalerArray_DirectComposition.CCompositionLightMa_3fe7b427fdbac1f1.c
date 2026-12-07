/*
 * XREFs of ?Marshal@?$CResourceMarshalerArray@VCCompositionLightMarshaler@DirectComposition@@$0CD@$00$0BKD@$0BII@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 * Callers:
 *     ?EmitUpdateCommands@CVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?Marshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IPEAKKW4MILCMD@@2@Z
 */

bool __fastcall DirectComposition::CResourceMarshalerArray<DirectComposition::CCompositionLightMarshaler,35,1,419,392>::Marshal(
        _QWORD *a1,
        struct DirectComposition::CBatch **a2,
        int a3,
        _DWORD *a4)
{
  return DirectComposition::CResourceMarshalerArrayBase::Marshal(a1, a2, a3, a4, 1, 419, 392);
}
