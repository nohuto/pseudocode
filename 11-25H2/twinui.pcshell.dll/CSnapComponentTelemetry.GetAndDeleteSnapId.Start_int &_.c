/*
 * XREFs of ??$Start@AEAH@GetAndDeleteSnapId@CSnapComponentTelemetry@@SA?AV01@AEAH@Z
 * Callers:
 *     ?GetAndDeleteSnapId@CShellSnapComponent@@UEAAJHPEAURect@Foundation@Windows@@@Z
 *     ?GetAndDeleteSnapIdForWindow@CShellSnapComponent@@UEAAJH_KPEAURect@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@GetAndDeleteSnapId@CSnapComponentTelemetry@@QEAAXH@Z
 */

CSnapComponentTelemetry::GetAndDeleteSnapId *__fastcall CSnapComponentTelemetry::GetAndDeleteSnapId::Start<int &>(
        CSnapComponentTelemetry::GetAndDeleteSnapId *this,
        int *a2)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"GetAndDeleteSnapId");
  *(_QWORD *)this = &CSnapComponentTelemetry::GetAndDeleteSnapId::`vftable';
  CSnapComponentTelemetry::GetAndDeleteSnapId::StartActivity(this, *a2);
  return this;
}
