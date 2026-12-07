/*
 * XREFs of ??_GSC_DEVICE@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SC_DEVICE@@UEAA@XZ
 *     PspUserApcKernelRoutine
 */

SC_DEVICE *__fastcall SC_DEVICE::`scalar deleting destructor'(SC_DEVICE *this, char a2)
{
  SC_DEVICE::~SC_DEVICE(this);
  if ( (a2 & 1) != 0 )
  {
    PspUserApcKernelRoutine(this);
  }
  return this;
}
