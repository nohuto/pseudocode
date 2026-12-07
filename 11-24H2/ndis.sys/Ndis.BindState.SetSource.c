/*
 * XREFs of ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 * Callers:
 *     ??$AddBindingToSet@UNDIS_BIND_FILTER_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@@Z
 *     ??$AddBindingToSet@UNDIS_BIND_PROTOCOL_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 *     ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?UpdateProtocols@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@1W4Flags@ReadBindingsOptions@2@@Z
 *     Ndis::BindRegistry::RemoveBindingsInSpan
 *     Ndis::BindRegistry::UpdateFiltersInner
 * Callees:
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_LZq
 *     WPP_RECORDER_SF_Zq
 */

char __fastcall Ndis::BindState::SetSource(
        Ndis::BindState *this,
        enum BIND_SOURCE_STATE a2,
        enum Ndis::BindSource::Flags a3)
{
  unsigned int m_bindSources; // r10d
  unsigned int v4; // eax
  __int64 m_unbindReasons; // rdx
  unsigned int v8; // eax
  bool v9; // cf
  unsigned __int16 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13[8]; // [rsp+28h] [rbp-20h]
  char v14[8]; // [rsp+30h] [rbp-18h]

  m_bindSources = this->m_bindSources;
  v4 = m_bindSources;
  if ( a2 == AddBindSource )
  {
    v4 = a3 | m_bindSources;
LABEL_3:
    this->m_bindSources = v4;
    goto LABEL_4;
  }
  if ( a2 == RemoveBindSource )
  {
    v4 = m_bindSources & ~a3;
    goto LABEL_3;
  }
LABEL_4:
  if ( (m_bindSources != 0) == (v4 != 0) )
  {
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_Ld(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      0x1Cu,
      0xAu,
      (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
      m_bindSources,
      v4);
  }
  if ( this->m_bindSources )
  {
    if ( Ndis::BindState::SetBinding(this, BindingEnabled, Reason_NoBindSourceWantsThisBinding)
      && (unsigned __int8)byte_140121C1B >= 4u
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = this->m_bindSources;
      WPP_RECORDER_SF_LZq(
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        v12,
        0xBu,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        *(_QWORD *)v13,
        0LL,
        0LL);
    }
    if ( !Ndis::BindState::SetBinding(
            this,
            BindingEnabled,
            Reason_DisabledByLegacyIoctl|Reason_DriverRejectedBinding|Reason_LastRestartAttemptFailed|Reason_LastBindAttemptFailed)
      || (unsigned __int8)byte_140121C1B < 4u
      || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_14;
    }
    v10 = 12;
  }
  else
  {
    m_unbindReasons = this->m_unbindReasons;
    v8 = this->m_unbindReasons | 1;
    this->m_unbindReasons = v8;
    if ( (_DWORD)m_unbindReasons && this->Miniport )
    {
      goto LABEL_14;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v14 = v8;
      *(_DWORD *)v13 = m_unbindReasons;
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x1Cu,
        0xEu,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        *(_QWORD *)v13,
        *(_QWORD *)v14);
    }
    v9 = (unsigned __int8)byte_140121C1B < 4u;
    this->Miniport->BindEngine.m_isDirty = 1;
    if ( v9 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_14;
    }
    v10 = 13;
  }
  WPP_RECORDER_SF_Zq(
    WPP_GLOBAL_Control->AutoLogContext,
    m_unbindReasons,
    0x1Cu,
    v10,
    (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
    0LL,
    0LL);
LABEL_14:
  this->Miniport->BindEngine.m_isDirty = 1;
  return 1;
}
