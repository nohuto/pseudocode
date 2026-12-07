/*
 * XREFs of ??0CNaturalAnimationScalarForceAdapter@@QEAA@XZ
 * Callers:
 *     ?GetForceForAxis@CNaturalAnimation@@QEAAJW4ScrollAxis@@MMPEAPEAUIScalarForce@@@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 */

CNaturalAnimationScalarForceAdapter *__fastcall CNaturalAnimationScalarForceAdapter::CNaturalAnimationScalarForceAdapter(
        CNaturalAnimationScalarForceAdapter *this)
{
  CNaturalAnimationScalarForceAdapter *v1; // rcx
  CNaturalAnimationScalarForceAdapter *result; // rax

  CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &CNaturalAnimationScalarForceAdapter::`vftable';
  return result;
}
