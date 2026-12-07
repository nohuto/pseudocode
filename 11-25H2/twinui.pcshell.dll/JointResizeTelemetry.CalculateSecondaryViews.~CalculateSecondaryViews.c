/*
 * XREFs of ??1CalculateSecondaryViews@JointResizeTelemetry@@QEAA@XZ
 * Callers:
 *     ?CalculateSecondaryViews@JointResize@@AEAAJXZ
 *     _JointResize::CalculateSecondaryViews_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall JointResizeTelemetry::CalculateSecondaryViews::~CalculateSecondaryViews(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&JointResizeTelemetry::CalculateSecondaryViews::`vftable';
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
