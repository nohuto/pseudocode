/*
 * XREFs of ??_GCAudioDg_Driver@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioDg_Driver@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CAudioDg_Driver::`scalar deleting destructor'(void **this, char a2)
{
  CAudioDg_Driver::~CAudioDg_Driver(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
