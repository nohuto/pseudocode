/*
 * XREFs of ??_ECDspDeviceGraphBuffer@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECDspDeviceGraphBuffer@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CDspDeviceGraphBuffer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspDeviceGraphBuffer *__fastcall CDspDeviceGraphBuffer::`vector deleting destructor'(
        CDspDeviceGraphBuffer *this,
        char a2)
{
  CDspDeviceGraphBuffer::~CDspDeviceGraphBuffer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
