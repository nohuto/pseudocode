/*
 * XREFs of ??_GCNaturalAnimationScalarForceAdapter@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNaturalAnimationScalarForceAdapter@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CNaturalAnimationScalarForceAdapter *__fastcall CNaturalAnimationScalarForceAdapter::`scalar deleting destructor'(
        CNaturalAnimationScalarForceAdapter *this,
        char a2)
{
  CNaturalAnimationScalarForceAdapter::~CNaturalAnimationScalarForceAdapter(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
