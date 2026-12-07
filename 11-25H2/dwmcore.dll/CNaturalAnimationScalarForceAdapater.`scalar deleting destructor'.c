/*
 * XREFs of ??_GCNaturalAnimationScalarForceAdapater@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNaturalAnimationScalarForceAdapater@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CNaturalAnimationScalarForceAdapater *__fastcall CNaturalAnimationScalarForceAdapater::`scalar deleting destructor'(
        CNaturalAnimationScalarForceAdapater *this,
        char a2)
{
  CNaturalAnimationScalarForceAdapater::~CNaturalAnimationScalarForceAdapater(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
