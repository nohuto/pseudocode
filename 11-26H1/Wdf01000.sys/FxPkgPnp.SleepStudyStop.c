/*
 * XREFs of ?SleepStudyStop@FxPkgPnp@@QEAAXXZ
 * Callers:
 *     ??1FxPkgPnp@@MEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall FxPkgPnp::SleepStudyStop(FxPkgPnp *this)
{
  _SLEEP_STUDY_INTERFACE *m_SleepStudy; // rcx

  m_SleepStudy = this->m_SleepStudy;
  if ( m_SleepStudy )
  {
    if ( m_SleepStudy->ComponentPowerRef )
    {
      SleepstudyHelper_UnregisterComponent();
      this->m_SleepStudy->ComponentPowerRef = 0LL;
    }
    if ( this->m_SleepStudy->SleepStudyLibContext )
    {
      SleepstudyHelper_Uninitialize();
      this->m_SleepStudy->SleepStudyLibContext = 0LL;
    }
    ExFreePoolWithTag(this->m_SleepStudy, 0);
    this->m_SleepStudy = 0LL;
  }
}
