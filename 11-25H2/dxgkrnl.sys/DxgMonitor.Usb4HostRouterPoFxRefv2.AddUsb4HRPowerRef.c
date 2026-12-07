/*
 * XREFs of ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAJU_LUID@@I@Z
 * Callers:
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?_ReactivateParkedUsb4PoFxRefs@MONITOR_MGR@@QEAAXXZ
 *     ?SetupPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     _tlgKeywordOn
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DxgMonitor::Usb4HostRouterPoFxRefv2::AddUsb4HRPowerRef(
        DxgMonitor::Usb4HostRouterPoFxRefv2 *this,
        struct _LUID a2,
        unsigned int a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // r15d
  __int64 v18; // rax
  __int64 v19; // r8
  bool v20; // zf
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v32; // [rsp+20h] [rbp-40h]
  int v33; // [rsp+28h] [rbp-38h]
  DxgMonitor::Usb4HostRouterPoFxRefv2 *v34; // [rsp+40h] [rbp-20h] BYREF
  DxgMonitor::Usb4HostRouterPoFxRefv2 *v35; // [rsp+48h] [rbp-18h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp-10h] BYREF
  _BYTE v37[8]; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v38; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v39; // [rsp+A8h] [rbp+48h] BYREF

  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v37, (DxgMonitor::Usb4HostRouterPoFxRefv2 *)((char *)this + 48));
  IsEnabledDeviceUsageNoInline = Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline();
  v7 = 0;
  if ( *((_BYTE *)this + 40) )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
        {
          v38 = *((_DWORD *)this + 4);
          v39 = a3;
          v34 = (DxgMonitor::Usb4HostRouterPoFxRefv2 *)a2;
          v35 = this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v8,
            byte_14014AF45,
            v9,
            v10,
            (__int64)&v35,
            (__int64)&v34,
            (__int64)&v39,
            (__int64)&v38);
        }
        DxgkLogCodePointPacket(0x96u, a3, 0, 0, *(_QWORD *)&a2);
      }
      else if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
      {
        v38 = *((_DWORD *)this + 4);
        v39 = a3;
        v35 = (DxgMonitor::Usb4HostRouterPoFxRefv2 *)a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v11,
          byte_14014AEF3,
          v12,
          v13,
          (__int64)&v35,
          (__int64)&v39,
          (__int64)&v38);
      }
      goto LABEL_32;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 974;
  }
  DxgkLogCodePointPacket(0x7Du, 0, a3, 0, *(_QWORD *)&a2);
  if ( g_DbgUsb4MonitorPowerOnDelayInSeconds )
  {
    Interval.QuadPart = -10000000LL * g_DbgUsb4MonitorPowerOnDelayInSeconds;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v14 = PoFxAddComponentRelation(
          *((_QWORD *)this + 3),
          *((unsigned int *)this + 4),
          *((_QWORD *)this + 4),
          (__int64)&GUID_SPM_DEFAULT);
  v17 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry3(2LL, v14, *((_QWORD *)this + 3), *((unsigned int *)this + 4));
    WdLogGlobalForLineNumber = 1044;
  }
  else
  {
    v18 = WdLogNewEntry5_WdTrace(v16, v15);
    v20 = bTracingEnabled == 0;
    *(_QWORD *)(v18 + 24) = *((_QWORD *)this + 3);
    v21 = *((unsigned int *)this + 4);
    *(_QWORD *)(v18 + 32) = v21;
    WdLogGlobalForLineNumber = 992;
    if ( !v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      v33 = 1;
      LODWORD(v32) = 0;
      McTemplateK0pqq_EtwWriteTransfer(v21, &Dxgk_ReportPowerComponentState, v19, 0LL, v32, v33);
    }
    PoFxActivateComponent(*((POHANDLE *)this + 3), *((_DWORD *)this + 4), 1u);
    ++g_DbgUsb4ActivateCount;
    if ( (unsigned int)Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
        {
          v38 = *((_DWORD *)this + 4);
          v39 = a3;
          v35 = (DxgMonitor::Usb4HostRouterPoFxRefv2 *)a2;
          v34 = this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v22,
            byte_14014AD71,
            v23,
            v24,
            (__int64)&v34,
            (__int64)&v35,
            (__int64)&v39,
            (__int64)&v38);
        }
      }
      else if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
      {
        v38 = *((_DWORD *)this + 4);
        v39 = a3;
        v35 = (DxgMonitor::Usb4HostRouterPoFxRefv2 *)a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v25,
          byte_14014AE12,
          v26,
          v27,
          (__int64)&v35,
          (__int64)&v39,
          (__int64)&v38);
      }
    }
    else if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
    {
      v39 = *((_DWORD *)this + 4);
      v38 = a3;
      v35 = (DxgMonitor::Usb4HostRouterPoFxRefv2 *)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v28,
        byte_14014ADC5,
        v29,
        v30,
        (__int64)&v39,
        (__int64)&v35,
        (__int64)&v38);
    }
    *((_BYTE *)this + 40) = 1;
  }
  DxgkLogCodePointPacket(0x7Du, 1u, a3, v17, *(_QWORD *)&a2);
  v7 = v17;
LABEL_32:
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v37);
  return v7;
}
