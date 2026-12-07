/*
 * XREFs of ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisClearTransientBindFailuresAboveThisFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDereferenceFilterDriver@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@EW4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisReferenceFilterDriver@@YAEPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?NdisTraceLoggingRareFilterPath@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4NdisTLFilterEvent@@H@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF__guid_Dq
 *     WPP_RECORDER_SF__guid_DqD
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisAttachFilter(struct _NDIS_MINIPORT_BLOCK *a1, struct NDIS_BIND_FILTER_LINK *this, __int64 a3)
{
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // rcx
  struct _NDIS_FILTER_DRIVER_BLOCK *RunningDriver; // rbp
  unsigned int v7; // esi
  __int64 v8; // r8
  struct _NDIS_MINIPORT_BLOCK *v9; // rdx
  __int64 v10; // rdx
  int MessageGuid; // [rsp+20h] [rbp-108h]
  struct _UNICODE_STRING v12[10]; // [rsp+50h] [rbp-D8h] BYREF

  p = this->BindDriver._p;
  RunningDriver = p->_t.RunningDriver;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_Dq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)this,
      a3,
      0x20u,
      MessageGuid,
      (__int64)&p->_t.Guid);
  }
  v7 = ndisAttachFilterInner(a1, RunningDriver, this->FilterIndex, this);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_DqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&this->BindDriver._p->_t.Guid,
      v8,
      0x21u,
      MessageGuid,
      (__int64)&this->BindDriver._p->_t.Guid);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  if ( v7 )
  {
    this->BindState.m_LastErrorCode = v7;
    if ( Ndis::BindState::SetBinding(&this->BindState, BindingDisabled, Reason_LastBindAttemptFailed) )
    {
      memset(v12, 0, sizeof(v12));
      if ( (unsigned __int8)byte_140121C1B >= 4u )
      {
        ndisGetBindLinkNameForTracing(this, v12);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v10,
            0x1Cu,
            0x22u,
            (LPGUID)&WPP_cfaefad4c0ce35be43da927f8375a54c_Traceguids,
            v12[0].Buffer,
            *(_QWORD *)&v12[0].Length);
        }
      }
    }
    if ( ndisReferenceFilterDriver(RunningDriver, 0) )
    {
      NdisTraceLoggingRareFilterPath((__int64)RunningDriver, 2LL, v7);
      ndisDereferenceFilterDriver(RunningDriver, 0, 0);
    }
    else
    {
      NdisTraceLoggingRareFilterPath(0LL, 2LL, v7);
    }
  }
  else
  {
    ndisClearTransientBindFailuresAboveThisFilter(a1, this);
  }
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v9);
}
