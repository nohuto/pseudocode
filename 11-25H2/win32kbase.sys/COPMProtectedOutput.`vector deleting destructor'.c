/*
 * XREFs of ??_ECOPMProtectedOutput@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COPMProtectedOutput@@UEAA@XZ
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 */

COPMProtectedOutput *__fastcall COPMProtectedOutput::`vector deleting destructor'(COPMProtectedOutput *this, char a2)
{
  void *v4; // rdx

  COPMProtectedOutput::~COPMProtectedOutput(this);
  if ( (a2 & 1) != 0 )
  {
    OPM::OPMFreeMemory(this, v4);
  }
  return this;
}
