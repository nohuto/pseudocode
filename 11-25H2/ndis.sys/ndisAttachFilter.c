/*
 * XREFs of ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?CheckForDriverLoaded@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CheckForVBusDependency@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CheckMissingMandatoryFilter@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CheckMissingModifyingFilter@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CoalesceFilterAttachDuringBoot@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 *     ?MakeOptionalFiltersMandatoryDuringBoot@BindRules@Ndis@@YAXPEAUBindStack@2@_N@Z
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindEnumerateProtocolDrivers@@YAXP6AXPEAXV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z0@Z
 *     ?ndisClearTransientBindFailuresAboveThisFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDereferenceFilterDriver@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@EW4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisMDoesMiniportNeedCoNdisNdProxy@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceFilterDriver@@YAEPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?NdisTraceLoggingFilterAttachLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KHAEBVKStopwatch@@@Z
 *     ?NdisTraceLoggingRareFilterPath@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4NdisTLFilterEvent@@H@Z
 *     ?PauseMiniportStack@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?PauseNeededForBind@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 *     ?ReEnableTemporaryUnbind@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?ReStartTemporaryPause@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?RetryProtocolBindingsAfterMiniportChange@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?UnbindIncompatibleDriversForMacChange@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?UnbindMiniportStack@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?UnbindOnAttach@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?UnbindOnDetach@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     __security_check_cookie
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     WPP_RECORDER_SF__guid_Dq
 *     WPP_RECORDER_SF__guid_DqD
 *     WPP_RECORDER_SF__guid_DqId
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisAttachFilter(struct _NDIS_MINIPORT_BLOCK *a1, struct NDIS_BIND_FILTER_LINK *a2, __int64 a3)
{
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // rcx
  struct _NDIS_FILTER_DRIVER_BLOCK *RunningDriver; // rbp
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int FilterIndex; // r8d
  unsigned int v9; // esi
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // rdx
  LARGE_INTEGER v12; // r8
  LARGE_INTEGER v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int m_unbindReasons; // edx
  __int64 v17; // rdx
  char v18; // bp
  _NDIS_MINIPORT_BLOCK *m_miniport; // rsi
  struct Ndis::BindStack *v20; // rdx
  struct _NDIS_MINIPORT_BLOCK *v21; // rdx
  struct Ndis::BindStack *v22; // rdx
  struct Ndis::BindStack *v23; // rdx
  struct _NDIS_MINIPORT_BLOCK *v24; // rdx
  struct Ndis::BindStack *v25; // rdx
  struct Ndis::BindStack *v26; // rdx
  struct Ndis::BindStack *v27; // rdx
  struct Ndis::BindStack *v28; // r8
  struct Ndis::BindStack *v29; // rdx
  struct Ndis::BindStack *v30; // rdx
  struct Ndis::BindStack *v31; // rdx
  struct Ndis::BindStack *v32; // rdx
  struct Ndis::BindStack *v33; // r8
  struct Ndis::BindStack *v34; // rdx
  int MessageGuid; // [rsp+20h] [rbp-128h]
  char v36[8]; // [rsp+28h] [rbp-120h]
  __int128 v37; // [rsp+50h] [rbp-F8h] BYREF
  LARGE_INTEGER v38; // [rsp+60h] [rbp-E8h]
  struct _UNICODE_STRING v39[10]; // [rsp+70h] [rbp-D8h] BYREF

  p = a2->BindDriver._p;
  RunningDriver = p->_t.RunningDriver;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_Dq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      a3,
      0x20u,
      MessageGuid,
      (__int64)&p->_t.Guid);
  }
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    v38.QuadPart = 0LL;
    v37 = 0LL;
    PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)&v37 + 1);
    FilterIndex = a2->FilterIndex;
    *(LARGE_INTEGER *)&v37 = PerformanceCounter;
    v9 = ndisAttachFilterInner(a1, RunningDriver, FilterIndex, a2);
    v10 = KeQueryPerformanceCounter(0LL);
    v38 = v10;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( *((_QWORD *)&v37 + 1) )
      {
        v11.QuadPart = v37;
        if ( v10.QuadPart >= (__int64)v37 )
        {
          v11.QuadPart = 1000 * (v10.QuadPart - (__int64)v37) % *((_QWORD *)&v37 + 1);
        }
      }
      WPP_RECORDER_SF__guid_DqId(
        WPP_GLOBAL_Control->AutoLogContext,
        v11.QuadPart,
        v12.QuadPart,
        v13.QuadPart,
        MessageGuid,
        (__int64)&a2->BindDriver._p->_t.Guid);
    }
    NdisTraceLoggingFilterAttachLatency(a1, RunningDriver, a2->FilterIndex, v9, (const struct KStopwatch *)&v37);
  }
  else
  {
    v9 = ndisAttachFilterInner(a1, RunningDriver, a2->FilterIndex, a2);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_DqD(
      WPP_GLOBAL_Control->AutoLogContext,
      v14,
      v15,
      0x22u,
      MessageGuid,
      (__int64)&a2->BindDriver._p->_t.Guid);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  if ( v9 )
  {
    m_unbindReasons = a2->BindState.m_unbindReasons;
    a2->BindState.m_LastErrorCode = v9;
    a2->BindState.m_unbindReasons = m_unbindReasons | 4;
    if ( !m_unbindReasons || !a2->BindState.Miniport )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v36 = m_unbindReasons;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v36,
          m_unbindReasons | 4);
      }
      a2->BindState.Miniport->BindEngine.m_isDirty = 1;
      memset(v39, 0, sizeof(v39));
      if ( (unsigned __int8)byte_140132DC3 >= 4u )
      {
        ndisGetBindLinkNameForTracing(a2, v39);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v17,
            0x1Cu,
            0x23u,
            (LPGUID)&WPP_e5d923664dd63c665dc7b8beaf0dd646_Traceguids,
            v39[0].Buffer,
            *(_QWORD *)&v39[0].Length);
        }
      }
    }
    if ( ndisReferenceFilterDriver(RunningDriver, 0) )
    {
      NdisTraceLoggingRareFilterPath((__int64)RunningDriver, 2LL, v9);
      ndisDereferenceFilterDriver(RunningDriver, 0, 0);
    }
    else
    {
      NdisTraceLoggingRareFilterPath(0LL, 2LL, v9);
    }
  }
  else
  {
    ndisClearTransientBindFailuresAboveThisFilter(a1, a2);
  }
  v18 = 0;
  do
  {
    m_miniport = a1->BindEngine.m_miniport;
    v18 |= a1->BindEngine.m_isDirty;
    a1->BindEngine.m_isDirty = 0;
    if ( ndisMDoesMiniportNeedCoNdisNdProxy(m_miniport) )
    {
      ndisBindEnumerateProtocolDrivers(
        (void (__fastcall *)(__int64, __int64 *))lambda_1b37a015b038c0fb9460a3d4ca11395f_::_lambda_invoker_cdecl_,
        (__int64)m_miniport);
    }
    Ndis::BindRules::ReEnableTemporaryUnbind((Ndis::BindRules *)&m_miniport->Bindings, v20);
    Ndis::BindRules::ReStartTemporaryPause(m_miniport, v21);
    Ndis::BindRules::CheckForDriverLoaded((Ndis::BindRules *)&m_miniport->Bindings, v22);
    Ndis::BindRules::CheckForVBusDependency((Ndis::BindRules *)&m_miniport->Bindings, v23);
    Ndis::BindRules::UnbindIncompatibleDriversForMacChange(m_miniport, v24);
    Ndis::BindRules::CheckMissingModifyingFilter((Ndis::BindRules *)&m_miniport->Bindings, v25);
    Ndis::BindRules::RetryProtocolBindingsAfterMiniportChange((Ndis::BindRules *)&m_miniport->Bindings, v26);
    Ndis::BindRules::CheckMissingMandatoryFilter((Ndis::BindRules *)&m_miniport->Bindings, v27);
    Ndis::BindRules::CoalesceFilterAttachDuringBoot(
      m_miniport,
      (struct _NDIS_MINIPORT_BLOCK *)&m_miniport->Bindings,
      v28);
    Ndis::BindRules::UnbindOnAttach((Ndis::BindRules *)&m_miniport->Bindings, v29);
    Ndis::BindRules::UnbindOnDetach((Ndis::BindRules *)&m_miniport->Bindings, v30);
    LOBYTE(v31) = m_miniport->InitMode != 0;
    Ndis::BindRules::MakeOptionalFiltersMandatoryDuringBoot((Ndis::BindRules *)&m_miniport->Bindings, v31);
    Ndis::BindRules::UnbindMiniportStack((Ndis::BindRules *)&m_miniport->Bindings, v32);
    Ndis::BindRules::PauseNeededForBind(m_miniport, (struct _NDIS_MINIPORT_BLOCK *)&m_miniport->Bindings, v33);
    Ndis::BindRules::PauseMiniportStack((Ndis::BindRules *)&m_miniport->Bindings, v34);
  }
  while ( a1->BindEngine.m_isDirty );
  a1->BindEngine.m_isDirty = v18;
  ExReleasePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  KeLeaveCriticalRegion();
}
