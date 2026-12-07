/*
 * XREFs of ??_GKModule@@QEAAPEAXI@Z
 * Callers:
 *     ?DereferenceKModule@KLoader@@AEAAXPEAUKModule@@@Z
 * Callees:
 *     ??1KModule@@QEAA@XZ
 *     ??3?$KALLOCATOR@$0GCGJEMEO@$00@@SAXPEAX@Z
 */

void **__fastcall KModule::`scalar deleting destructor'(void **this, char a2)
{
  KModule::~KModule(this);
  if ( (a2 & 1) != 0 )
  {
    KALLOCATOR<1651067982,1>::operator delete(this);
  }
  return this;
}
