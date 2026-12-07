/*
 * XREFs of ?Unregister@TriageData@@IEAAXXZ
 * Callers:
 *     ??1?$ObjectTriageData@X@@UEAA@XZ
 *     ??1TriageData@@UEAA@XZ
 * Callees:
 *     WPP_RECORDER_SF_
 */

void __fastcall TriageData::Unregister(TriageData *this)
{
  if ( this->m_registered )
  {
    if ( !KeDeregisterBugCheckReasonCallback(&this->m_callbackRecord)
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xBu,
        (LPGUID)&WPP_8ca2e1ba93e737954baa53d4a7df69b8_Traceguids);
    }
    this->m_registered = 0;
  }
}
