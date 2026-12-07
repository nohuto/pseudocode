/*
 * XREFs of ?EmitUpdateCommands@CRegionGeometryMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateCommands@CGeometryMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?Marshal@?$CMarshaledArray@UtagRECT@@$0GHHCEDEE@$0IAA@$0CDG@$0CDH@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 */

bool __fastcall DirectComposition::CRegionGeometryMarshaler::EmitUpdateCommands(
        DirectComposition::CRegionGeometryMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CGeometryMarshaler::EmitUpdateCommands(this, a2) )
  {
    return DirectComposition::CMarshaledArray<tagRECT,1735541572,2048,566,567>::Marshal(
             (_QWORD *)this + 12,
             a2,
             *((_DWORD *)this + 8),
             (_DWORD *)this + 4);
  }
  return v4;
}
