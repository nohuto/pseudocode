/*
 * XREFs of ??0CNaturalAnimationScalarForceAdapater@@QEAA@XZ
 * Callers:
 *     ?GetForceForAxis@CNaturalAnimation@@QEAAJW4ScrollAxis@@MMPEAPEAUIScalarForce@@@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 */

CNaturalAnimationScalarForceAdapater *__fastcall CNaturalAnimationScalarForceAdapater::CNaturalAnimationScalarForceAdapater(
        CNaturalAnimationScalarForceAdapater *this)
{
  CNaturalAnimationScalarForceAdapater *v1; // rcx
  CNaturalAnimationScalarForceAdapater *result; // rax

  CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &CNaturalAnimationScalarForceAdapater::`vftable';
  return result;
}
