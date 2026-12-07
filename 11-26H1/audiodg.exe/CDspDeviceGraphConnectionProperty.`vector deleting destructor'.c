/*
 * XREFs of ??_ECDspDeviceGraphConnectionProperty@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspDeviceGraphConnectionProperty@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspDeviceGraphConnectionProperty *__fastcall CDspDeviceGraphConnectionProperty::`vector deleting destructor'(
        CDspDeviceGraphConnectionProperty *this,
        char a2)
{
  CDspDeviceGraphConnectionProperty::~CDspDeviceGraphConnectionProperty(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
