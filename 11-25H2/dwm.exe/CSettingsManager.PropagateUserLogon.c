/*
 * XREFs of ?PropagateUserLogon@CSettingsManager@@QEAAXPEAUHKEY__@@00_N@Z
 * Callers:
 *     ?s_LpcCommandHandler@CDwmAppHost@@CAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 * Callees:
 *     ?AcquireExclusive@CReadWriteLock@@QEAAXXZ
 *     ?Cleanup@CSettingsManager@@QEAAXXZ
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 *     ?RefreshPreferencesAndPolicies@CSettingsManager@@QEAAXXZ
 */

void __fastcall CSettingsManager::PropagateUserLogon(RTL_SRWLOCK *this, HKEY a2, HKEY a3, HKEY a4, bool a5)
{
  CDwmAppHost *v9; // rcx

  CSettingsManager::Cleanup(this);
  CReadWriteLock::AcquireExclusive(this + 6);
  if ( a2 )
  {
    this[1].Ptr = a2;
  }
  if ( a3 )
  {
    this[2].Ptr = a3;
  }
  if ( a4 )
  {
    this[3].Ptr = a4;
  }
  LOBYTE(this[4].Ptr) = a5;
  LODWORD(this[7].Ptr) = 0;
  ReleaseSRWLockExclusive(this + 6);
  CSettingsManager::RefreshPreferencesAndPolicies((CSettingsManager *)this);
  CDwmAppHost::LpcNotifySettingsChange(v9);
}
