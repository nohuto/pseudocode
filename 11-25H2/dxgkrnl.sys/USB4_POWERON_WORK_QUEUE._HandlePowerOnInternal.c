/*
 * XREFs of ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 * Callers:
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_OnChangePowerOnStage2@MonitorUsb4State@DxgMonitor@@AEAAXXZ
 *     ?_ReactivateParkedUsb4PoFxRefs@MONITOR_MGR@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAJU_LUID@@I@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?Assign@USB4POFXREF_REF_ACCESSOR@DxgMonitor@@QEAAXPEAVUsb4HostRouterPoFxRefv2@2@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmUpdateTargetConnectionId@@YAJQEAXI@Z
 *     ?Release@USB4POFXREF_REF_ACCESSOR@DxgMonitor@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_DEVICE_OBJECT@@@Z
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _tlgKeywordOn
 *     DpiPollDisplayChildren
 *     DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8___
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyMonitorChange
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall USB4_POWERON_WORK_QUEUE::_HandlePowerOnInternal(USB4_POWERON_WORK_QUEUE *this, const struct _GUID **a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  struct DXGADAPTER *v4; // rbx
  struct USB4_POWERON_WORK_CONTEXT *v5; // rcx
  unsigned int v6; // ebx
  struct DXGADAPTER *i; // rdi
  __int64 v8; // r8
  DxgMonitor::Usb4HostRouterPoFxRefv2 *v9; // r15
  __int64 v10; // rcx
  MONITOR_MGR *v11; // rcx
  struct USB4_POWERON_WORK_CONTEXT *v12; // rcx
  unsigned int j; // ebx
  DxgMonitor::MonitorUsb4State *v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // ebx
  void *v17; // rbx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // [rsp+58h] [rbp-B0h] BYREF
  int v25; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  struct USB4_POWERON_WORK_CONTEXT *v27; // [rsp+68h] [rbp-A0h] BYREF
  DxgkCompositionObject *v28; // [rsp+70h] [rbp-98h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v29; // [rsp+78h] [rbp-90h] BYREF
  int v30; // [rsp+80h] [rbp-88h] BYREF
  struct DXGADAPTER *v31[2]; // [rsp+88h] [rbp-80h] BYREF
  char v32[8]; // [rsp+98h] [rbp-70h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v33; // [rsp+A0h] [rbp-68h]
  void *v34; // [rsp+A8h] [rbp-60h] BYREF
  DxgMonitor::Usb4HostRouterPoFxRefv2 *v35; // [rsp+B0h] [rbp-58h]
  __int64 v36; // [rsp+B8h] [rbp-50h] BYREF
  LARGE_INTEGER Interval; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v38; // [rsp+C8h] [rbp-40h] BYREF
  int *v39; // [rsp+D8h] [rbp-30h]
  struct USB4_POWERON_WORK_CONTEXT **v40; // [rsp+E0h] [rbp-28h]
  _QWORD v41[3]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v42[3]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v43[24]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v44[40]; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v45[144]; // [rsp+158h] [rbp+50h] BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  v27 = (struct USB4_POWERON_WORK_CONTEXT *)a2;
  v26 = 0xFFFFFFFF00000000uLL;
  v25 = 0;
  v28 = 0LL;
  CDisplayScenarioContextScope::CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v32, a2 + 1);
  v29 = v33;
  if ( (unsigned int)Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)dword_14016A5B8 > 5
    && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
  {
    v30 = *((_DWORD *)v27 + 8);
    v36 = *((_QWORD *)v27 + 3);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v27,
      byte_14014B026,
      v2,
      v3,
      (__int64)&v36,
      (__int64)&v30);
  }
  *(_QWORD *)&v38 = &v26;
  *((_QWORD *)&v38 + 1) = &v29;
  v39 = &v25;
  v40 = &v27;
  DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8_((__int64)v44, &v38);
  v31[0] = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v31, (const struct _LUID *)v27 + 3) )
  {
    v4 = v31[0];
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v43, v31[0], 1);
    if ( *((_DWORD *)v4 + 50) == 1 )
    {
      v5 = v27;
      v6 = 0;
      for ( i = v31[0]; v6 < *((_DWORD *)v27 + 8); ++v6 )
      {
        v8 = *((_QWORD *)v5 + 5);
        v34 = retaddr;
        v9 = 0LL;
        v35 = 0LL;
        MONITOR_MGR::AcquireMonitorExclusive(v41, (__int64)i, *(_DWORD *)(v8 + 4LL * v6), 0);
        if ( v41[0] )
        {
          DxgMonitor::USB4POFXREF_REF_ACCESSOR::Assign(
            (DxgMonitor::USB4POFXREF_REF_ACCESSOR *)&v34,
            *(struct DxgMonitor::Usb4HostRouterPoFxRefv2 **)(*(_QWORD *)(v41[0] + 264LL) + 80LL));
          v9 = v35;
        }
        else
        {
          WdLogSingleEntry3(2LL, *(unsigned int *)(*((_QWORD *)v27 + 5) + 4LL * v6), i != 0LL, v25);
          v10 = *((_QWORD *)v27 + 5);
          WdLogGlobalForLineNumber = 422;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Could not find target 0x%I64 for adapter 0x%I64, status 0x%I64",
            *(unsigned int *)(v10 + 4LL * v6),
            i != 0LL,
            v25,
            0LL,
            0LL);
          if ( !(_DWORD)v26 )
          {
            HIDWORD(v26) = *(_DWORD *)(*((_QWORD *)v27 + 5) + 4LL * v6);
            LODWORD(v26) = 5;
          }
        }
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v41);
        if ( v9 )
        {
          DxgMonitor::Usb4HostRouterPoFxRefv2::AddUsb4HRPowerRef(
            v9,
            *(struct _LUID *)((char *)v27 + 24),
            *(_DWORD *)(*((_QWORD *)v27 + 5) + 4LL * v6));
        }
        DxgMonitor::USB4POFXREF_REF_ACCESSOR::Release((DxgMonitor::USB4POFXREF_REF_ACCESSOR *)&v34);
        v5 = v27;
      }
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        v11 = *(MONITOR_MGR **)(*((_QWORD *)i + 396) + 112LL);
        if ( v11 )
        {
          MONITOR_MGR::_ReactivateParkedUsb4PoFxRefs(v11);
        }
      }
      v12 = v27;
      for ( j = 0; j < *((_DWORD *)v27 + 8); ++j )
      {
        MONITOR_MGR::AcquireMonitorExclusive(v42, (__int64)i, *(_DWORD *)(*((_QWORD *)v12 + 5) + 4LL * j), 0);
        if ( v42[0] )
        {
          v14 = *(DxgMonitor::MonitorUsb4State **)(v42[0] + 264LL);
          if ( *((_BYTE *)v14 + 8) )
          {
            DxgMonitor::MonitorUsb4State::_OnChangePowerOnStage2(v14);
          }
        }
        else
        {
          WdLogSingleEntry3(2LL, *(unsigned int *)(*((_QWORD *)v27 + 5) + 4LL * j), i != 0LL, v25);
          v15 = *((_QWORD *)v27 + 5);
          WdLogGlobalForLineNumber = 465;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Could not find target 0x%I64 for adapter 0x%I64, status 0x%I64",
            *(unsigned int *)(v15 + 4LL * j),
            i != 0LL,
            v25,
            0LL,
            0LL);
          if ( !(_DWORD)v26 )
          {
            HIDWORD(v26) = *(_DWORD *)(*((_QWORD *)v27 + 5) + 4LL * j);
            LODWORD(v26) = 12;
          }
        }
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v42);
        v12 = v27;
      }
      v16 = 0;
      if ( *((_DWORD *)v12 + 8) )
      {
        do
        {
          DmmUpdateTargetConnectionId(i, *(_DWORD *)(*((_QWORD *)v12 + 5) + 4LL * v16));
          v12 = v27;
          ++v16;
        }
        while ( v16 < *((_DWORD *)v27 + 8) );
      }
      DxgkNotifyMonitorChange((__int128 *)v29);
      Interval.QuadPart = -4000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      v17 = (void *)*((_QWORD *)i + 27);
      ObfReferenceObject(v17);
      wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::reset(
        (__int64 *)&v28,
        (__int64)v17);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v43);
      v18 = DpiPollDisplayChildren((__int64)v28, 0xCu, (__int128 *)v29);
      v25 = v18;
      if ( v18 >= 0 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v45, i, 0LL);
        v20 = COREADAPTERACCESS::AcquireExclusive((__int64)v45, 1, 0);
        v25 = v20;
        if ( v20 >= 0 )
        {
          LOBYTE(v24) = 0;
          v21 = DmmPowerOnOffTargetsFromSourceIfNecessary((PERESOURCE *)i, 0, (struct _DMM_SET_TIMING_RESULT *)&v24);
          v25 = v21;
          if ( v21 >= 0 )
          {
            DmmHandleSetTimingsResult((DXGADAPTER ***)i, (struct _DMM_SET_TIMING_RESULT *)&v24, v29);
            v22 = v26;
            if ( !(_DWORD)v26 )
            {
              v22 = 1;
            }
          }
          else
          {
            WdLogSingleEntry2(2LL, 1LL, v21);
            WdLogGlobalForLineNumber = 526;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DmmPowerOnOffTargetsFromSourceIfNecessary failed for adapter 0x%I64 after processing, status 0x%I64",
              1LL,
              v25,
              0LL,
              0LL,
              0LL);
            v22 = v26;
            if ( !(_DWORD)v26 )
            {
              v22 = 7;
            }
          }
          LODWORD(v26) = v22;
        }
        else
        {
          WdLogSingleEntry2(2LL, 1LL, v20);
          WdLogGlobalForLineNumber = 516;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to acquire exclusive for adapter 0x%I64 after processing, status 0x%I64",
            1LL,
            v25,
            0LL,
            0LL,
            0LL);
          if ( !(_DWORD)v26 )
          {
            LODWORD(v26) = 20;
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v45);
      }
      else
      {
        WdLogSingleEntry2(2LL, 1LL, v18);
        WdLogGlobalForLineNumber = 505;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire exclusive for adapter 0x%I64 after processing, status 0x%I64",
          1LL,
          v25,
          0LL,
          0LL,
          0LL);
        v19 = v26;
        if ( !(_DWORD)v26 )
        {
          v19 = 19;
        }
        LODWORD(v26) = v19;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, *((int *)v27 + 7), *((unsigned int *)v27 + 6));
      WdLogGlobalForLineNumber = 402;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter with luid 0x%08I64x%08I64x is not active",
        *((int *)v27 + 7),
        *((unsigned int *)v27 + 6),
        0LL,
        0LL,
        0LL);
      v23 = v26;
      if ( !(_DWORD)v26 )
      {
        v23 = 13;
      }
      LODWORD(v26) = v23;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v43);
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, *((int *)v27 + 7), *((unsigned int *)v27 + 6));
    WdLogGlobalForLineNumber = 389;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Could not find adapter with luid 0x%08I64x%08I64x",
      *((int *)v27 + 7),
      *((unsigned int *)v27 + 6),
      0LL,
      0LL,
      0LL);
    if ( !(_DWORD)v26 )
    {
      LODWORD(v26) = 2;
    }
  }
  DXGADAPTER_REFERENCE::Assign(v31, 0LL);
  DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v44);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v32);
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>(&v28);
}
