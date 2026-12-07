/*
 * XREFs of ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??4MONITOR_REF_ACCESSOR@@QEAAAEAV0@AEBV0@@Z
 *     ?_ChangeLIDStatus@DXGMONITOR@@QEAAX_N@Z
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?ReportHdpDeparture@RAPID_HPD_MANAGER_2@@QEAAEPEAVDXGADAPTER@@IE@Z
 *     ?ReportHpdDepartureSkipped@MonitorUsb4State@DxgMonitor@@QEAAXXZ
 *     _tlgKeywordOn
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MONITOR_MGR::_HandleRemovePhysicalMonitor(MONITOR_MGR *this, unsigned int a2, char a3, GUID *a4)
{
  __int64 v4; // r15
  int MonitorInstance; // ebx
  DXGMONITOR *v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // r12
  unsigned __int8 v15; // bl
  struct DXGADAPTER *v16; // rdi
  struct DXGGLOBAL *Global; // rax
  unsigned __int8 v18; // al
  DXGMONITOR *v19; // rbx
  int v20; // edi
  __int128 v21; // xmm0
  DxgMonitor::MonitorUsb4State *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  DXGMONITOR *v28; // rdx
  char *v29; // rcx
  __int64 v31; // [rsp+40h] [rbp-30h] BYREF
  DXGMONITOR *v32[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v33; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp+38h] BYREF

  v4 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1472;
  }
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v32, 0LL);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v4, 0, (struct MONITOR_REF_ACCESSOR *)v32);
  if ( MonitorInstance < 0 )
  {
    WdLogSingleEntry2(2LL, v4, (__int64)this);
    WdLogGlobalForLineNumber = 1486;
    goto LABEL_28;
  }
  v9 = v32[1];
  if ( !v32[1] )
  {
    WdLogSingleEntry0(1LL);
    v9 = v32[1];
    WdLogGlobalForLineNumber = 1497;
  }
  v10 = 2LL;
  if ( (*((_BYTE *)v9 + 176) & 2) != 0 )
  {
    DXGMONITOR::_ChangeLIDStatus(v9, 0);
    if ( a3 )
    {
      v13 = WdLogNewEntry5_WdTrace(v12, v11);
      MonitorInstance = 0;
      *(_QWORD *)(v13 + 24) = v4;
      *(_QWORD *)(v13 + 32) = this;
      WdLogGlobalForLineNumber = 1509;
      goto LABEL_28;
    }
  }
  v14 = 0;
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v15 = *(_BYTE *)(*((_QWORD *)v32[1] + 33) + 8LL);
    v16 = *(struct DXGADAPTER **)(*((_QWORD *)this + 3) + 16LL);
    Global = DXGGLOBAL::GetGlobal();
    v18 = RAPID_HPD_MANAGER_2::ReportHdpDeparture(*((RAPID_HPD_MANAGER_2 **)Global + 38217), v16, v4, v15);
    v19 = v32[1];
    v14 = v18;
    goto LABEL_12;
  }
  v19 = v32[1];
  v22 = (DxgMonitor::MonitorUsb4State *)*((_QWORD *)v32[1] + 33);
  if ( !*((_BYTE *)v22 + 8) || !*((_BYTE *)v22 + 56) )
  {
LABEL_12:
    v20 = *((_DWORD *)v19 + 70);
    if ( v20 == 1 )
    {
      if ( (int)MONITOR_MGR::_RemoveMonitorFromList(this, (const struct MONITOR_REF_ACCESSOR *)v32) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1579;
      }
      v28 = v32[1];
      v29 = (char *)this + 8;
      if ( *(_DWORD *)(*((_QWORD *)v32[1] + 30) + 16LL) )
      {
        v10 = 5LL;
      }
      v20 = 1;
    }
    else
    {
      v21 = *(_OWORD *)v32;
      v32[1] = 0LL;
      v33 = v21;
      MONITOR_REF_ACCESSOR::operator=((MONITOR_REF_ACCESSOR *)v32, (__int64)v19 + 288);
      MONITOR_REF_ACCESSOR::Release((DXGMONITOR *)((char *)v19 + 288));
      if ( !v32[1] )
      {
        WdLogSingleEntry2(2LL, v4, (__int64)this);
        WdLogGlobalForLineNumber = 1563;
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v33);
        MonitorInstance = -1073741275;
        goto LABEL_28;
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v33);
      v28 = v32[1];
      v29 = (char *)this + 8;
      v10 = 3LL;
    }
    MONITOR_MGR::_IssueMonitorEvent((__int64)v29, *((_DWORD *)v28 + 45), 0, v10, v20, a4, v14);
    MonitorInstance = MONITOR_MGR::_DestroyPhysicalMonitor(this, (const struct MONITOR_REF_ACCESSOR *)v32, a4);
    goto LABEL_28;
  }
  DxgMonitor::MonitorUsb4State::ReportHpdDepartureSkipped(v22);
  DxgkLogCodePointPacket(
    0x7Bu,
    *((_DWORD *)v32[1] + 45),
    0,
    0,
    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 412LL));
  if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 412LL);
    v34 = *((_DWORD *)v32[1] + 45);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v34,
      byte_14014A266,
      v25,
      v26,
      (__int64)&v34,
      (__int64)&v31);
  }
  v27 = WdLogNewEntry5_WdTrace(v24, v23);
  MonitorInstance = 128;
  *(_QWORD *)(v27 + 24) = v4;
  *(_QWORD *)(v27 + 32) = this;
  WdLogGlobalForLineNumber = 1538;
LABEL_28:
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v32);
  return (unsigned int)MonitorInstance;
}
