/*
 * XREFs of ?IsDestroyed@COPMProtectedOutput@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDestroyed@CMonitorPDO@OPM@@UEAAEXZ
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

unsigned __int8 __fastcall COPMProtectedOutput::IsDestroyed(COPMProtectedOutput *this)
{
  void **v1; // rbx
  unsigned __int8 IsDestroyed; // di

  v1 = (void **)*((_QWORD *)this + 1);
  OPM::CMutex::Lock(v1);
  if ( *((_BYTE *)this + 80) )
  {
    IsDestroyed = OPM::CMonitorPDO::IsDestroyed(this);
  }
  else
  {
    IsDestroyed = 1;
  }
  OPM::CMutex::Unlock((_KMUTANT **)v1);
  return IsDestroyed;
}
