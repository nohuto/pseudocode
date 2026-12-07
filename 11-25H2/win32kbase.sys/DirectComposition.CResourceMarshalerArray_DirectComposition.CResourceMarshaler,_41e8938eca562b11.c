/*
 * XREFs of ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$07$0EA@$0BOI@$0BOJ@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 * Callers:
 *     ?EmitUpdateCommands@CAtlasedRectsGroupMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?Marshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IPEAKKW4MILCMD@@2@Z
 */

bool __fastcall DirectComposition::CResourceMarshalerArray<DirectComposition::CResourceMarshaler,8,64,488,489>::Marshal(
        _QWORD *a1,
        struct DirectComposition::CBatch **a2,
        int a3,
        _DWORD *a4)
{
  return DirectComposition::CResourceMarshalerArrayBase::Marshal(a1, a2, a3, a4, 64, 488, 489);
}
