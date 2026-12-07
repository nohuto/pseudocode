/*
 * XREFs of ?EmitUpdateCommands@CAnimationTriggerMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetConditionCommand@CAnimationTriggerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetNotificationDataProviderIdCommand@CAnimationTriggerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetNotificationDataSourceIdCommand@CAnimationTriggerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0L@$0BAA@$0BOD@$0BOE@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 */

bool __fastcall DirectComposition::CAnimationTriggerMarshaler::EmitUpdateCommands(
        DirectComposition::CAnimationTriggerMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v4; // bl

  v4 = 0;
  if ( DirectComposition::CPropertyChangeResourceMarshaler::EmitUpdateCommands(this, a2)
    && DirectComposition::CAnimationTriggerMarshaler::EmitSetConditionCommand(this, a2)
    && DirectComposition::CResourceMarshalerArray<DirectComposition::CResourceMarshaler,11,256,483,484>::Marshal(
         (_QWORD *)this + 10,
         a2,
         *((_DWORD *)this + 8),
         (_DWORD *)this + 4)
    && DirectComposition::CAnimationTriggerMarshaler::EmitSetNotificationDataProviderIdCommand(this, a2) )
  {
    return DirectComposition::CAnimationTriggerMarshaler::EmitSetNotificationDataSourceIdCommand(this, a2) != 0;
  }
  return v4;
}
