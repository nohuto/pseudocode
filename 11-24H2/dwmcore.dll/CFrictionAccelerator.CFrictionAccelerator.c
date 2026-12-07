/*
 * XREFs of ??0CFrictionAccelerator@@QEAA@M@Z
 * Callers:
 *     ?InitializeForces@CNaturalAnimation@@AEAAXXZ
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 */

CFrictionAccelerator *__fastcall CFrictionAccelerator::CFrictionAccelerator(CFrictionAccelerator *this, float a2)
{
  float *v2; // rcx
  CFrictionAccelerator *result; // rax

  CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>((__int64)this);
  result = (CFrictionAccelerator *)v2;
  *(_QWORD *)v2 = &CFrictionAccelerator::`vftable';
  v2[4] = a2 / 0.0099999998;
  return result;
}
