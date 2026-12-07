/*
 * XREFs of ?EmitUpdateCommands@CVisualGroupMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0LE@$0CA@$0CIM@$0CIN@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 */

bool __fastcall DirectComposition::CVisualGroupMarshaler::EmitUpdateCommands(
        DirectComposition::CVisualGroupMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  return DirectComposition::CResourceMarshalerArray<DirectComposition::CResourceMarshaler,180,32,652,653>::Marshal(
           (_QWORD *)this + 7,
           a2,
           *((_DWORD *)this + 8),
           (_DWORD *)this + 4);
}
