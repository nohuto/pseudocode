/*
 * XREFs of ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0DXGMONITOR@@QEAA@PEAVMONITOR_MGR@@@Z
 *     ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_AcquireLockExclusive@?$MonitorLockableComponentBase@$0BJ@@@QEAAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_InitializeMonitorNoDriver@DXGMONITOR@@QEAAJ$$QEAV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@IPEAU_DEVICE_OBJECT@@EEW4_DMM_VIDPN_MONITOR_TYPE@@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@@Z
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_InsertMonitorToList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_SetAttachedPhysicalMonitor@DXGMONITOR@@QEAAXAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?CreateMonitorDriverInterface@DxgMonitor@@YA?AV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@PEAUHDXGMONITOR__@@PEAVADAPTER_DISPLAY@@IPEAU_DEVICE_OBJECT@@@Z
 *     ?DuplicateSymbolicLinkName@USB4_HOSTROUTER_MGR@@QEAAJIPEAU_UNICODE_STRING@@@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?reset@?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVIMonitorDriverInterface@DxgMonitor@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     memset
 */

__int64 __fastcall MONITOR_MGR::_CreatePhysicalMonitor(
        MONITOR_MGR *this,
        unsigned int a2,
        struct _DEVICE_OBJECT *a3,
        char a4,
        char a5,
        struct MONITOR_REF_ACCESSOR *a6,
        struct _DXGK_CONNECTION_USB4_INFO *a7,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a8)
{
  struct DXGKMON_USB4_HOSTROUTER_INFO *v8; // r12
  __int64 v11; // r15
  DXGMONITOR *v12; // rax
  DXGMONITOR *v13; // rsi
  USB4_HOSTROUTER_MGR *v15; // rcx
  void (__fastcall ***v16)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rcx
  __int64 v17; // rdi
  int v18; // eax
  int v19; // edi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  int MonitorInstance; // eax
  DXGMONITOR *v25; // rbx
  int v26; // edi
  __int64 v27; // rax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v28; // r13
  __int64 v29; // rax
  MONITOR_REF_ACCESSOR *v30; // rbx
  void (__fastcall ***v31)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rcx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v32; // [rsp+20h] [rbp-E0h]
  void (__fastcall ***v34)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+58h] [rbp-A8h] BYREF
  void *v35; // [rsp+60h] [rbp-A0h] BYREF
  DXGMONITOR *v36; // [rsp+68h] [rbp-98h]
  void *v37; // [rsp+70h] [rbp-90h] BYREF
  DXGMONITOR *v38; // [rsp+78h] [rbp-88h]
  int v39; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+84h] [rbp-7Ch] BYREF
  int v41; // [rsp+88h] [rbp-78h] BYREF
  int v42; // [rsp+8Ch] [rbp-74h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v43; // [rsp+90h] [rbp-70h]
  _QWORD v44[2]; // [rsp+98h] [rbp-68h] BYREF
  DXGMONITOR *v45; // [rsp+A8h] [rbp-58h]
  _QWORD v46[2]; // [rsp+B0h] [rbp-50h] BYREF
  DXGMONITOR *v47; // [rsp+C0h] [rbp-40h]
  _QWORD v48[2]; // [rsp+C8h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v49; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v50; // [rsp+E0h] [rbp-20h] BYREF
  MONITOR_REF_ACCESSOR *v51; // [rsp+E8h] [rbp-18h]
  _BYTE v52[24]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v53[20]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v54; // [rsp+11Ch] [rbp+1Ch]
  int v55; // [rsp+124h] [rbp+24h]
  void **v56; // [rsp+130h] [rbp+30h] BYREF
  char *v57; // [rsp+138h] [rbp+38h]
  _BYTE v58[96]; // [rsp+140h] [rbp+40h] BYREF
  int v59; // [rsp+1A0h] [rbp+A0h]
  void *retaddr; // [rsp+208h] [rbp+108h]

  v8 = 0LL;
  v11 = a2;
  v51 = a6;
  v43 = a8;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2032;
  }
  if ( (_DWORD)v11 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2033;
  }
  MONITOR_REF_ACCESSOR::Release(a6);
  v35 = retaddr;
  v36 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v35);
  v12 = (DXGMONITOR *)operator new(0x270uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v12 )
  {
    v13 = DXGMONITOR::DXGMONITOR(v12, this);
  }
  else
  {
    v13 = 0LL;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
  v36 = v13;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v35);
  if ( !v13 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2046;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
    return 3221225495LL;
  }
  DxgMonitor::CreateMonitorDriverInterface(&v34, (__int64)v13, *((_QWORD *)this + 3), v11, (__int64)a3);
  if ( v34 )
  {
    memset(v53, 0, sizeof(v53));
    v54 = 0LL;
    v55 = 0;
    if ( a7 )
    {
      v18 = USB4_HOSTROUTER_MGR::DuplicateSymbolicLinkName(v15, *((_DWORD *)a7 + 1), (struct _UNICODE_STRING *)&v53[16]);
      v19 = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry1(2LL, v18);
        WdLogGlobalForLineNumber = 2083;
        if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 0x400000002000LL) )
        {
          v49 = v43;
          v39 = *((_DWORD *)a7 + 1);
          v40 = *(_DWORD *)a7;
          v41 = v19;
          v42 = 1;
          v50 = 16779264LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v20,
            byte_14014A1D7,
            v21,
            v22,
            (__int64)&v50,
            (__int64)&v42,
            (__int64)&v41,
            (__int64)&v40,
            (__int64)&v39,
            (__int64 *)&v49);
        }
      }
      else
      {
        v8 = (struct DXGKMON_USB4_HOSTROUTER_INFO *)v53;
        *(_OWORD *)v53 = *(_OWORD *)a7;
      }
    }
    LOBYTE(v32) = a4;
    v23 = DXGMONITOR::_InitializeMonitorNoDriver((__int64)v13, (__int64 *)&v34, v11, (__int64)a3, v32, a5, 1u, v8);
    LODWORD(v17) = v23;
    if ( v23 >= 0 )
    {
      v37 = retaddr;
      v38 = 0LL;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v37);
      MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v11, 0, (struct MONITOR_REF_ACCESSOR *)&v37);
      v25 = v38;
      v26 = MonitorInstance;
      if ( MonitorInstance < 0 )
      {
        if ( v38 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2137;
        }
        if ( v26 != -1073741275 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2138;
        }
        MONITOR_MGR::_InsertMonitorToList(this, (const struct MONITOR_REF_ACCESSOR *)&v35);
      }
      else
      {
        if ( !v38 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2128;
        }
        if ( *((_DWORD *)v25 + 70) == 1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2129;
        }
        if ( !*((_QWORD *)v25 + 37) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2130;
        }
        MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
          (MONITOR_REF_LOCK_ACCESSOR *)v52,
          (const struct MONITOR_REF_ACCESSOR *)&v37);
        DXGMONITOR::_SetAttachedPhysicalMonitor(v25, (const struct MONITOR_REF_ACCESSOR *)&v35);
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v52);
      }
      v56 = &MonitorEventDeferral::`vftable';
      memset(v58, 0, sizeof(v58));
      v59 = 0;
      v57 = (char *)this + 8;
      v44[0] = retaddr;
      v44[1] = 0LL;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v44);
      v45 = v13;
      MonitorLockableComponentBase<25>::_AcquireLockExclusive((_ERESOURCE *)((char *)v13 + 40));
      v46[0] = retaddr;
      v27 = 2LL;
      do
      {
        v46[1] = v13;
        --v27;
      }
      while ( v27 );
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v46);
      v28 = v43;
      v17 = (int)DXGMONITOR::_InitializeMonitorWithDriver(
                   v13,
                   (const struct MONITOR_REF_ACCESSOR *)v44,
                   (struct DxgMonitor::IMonitorDeferredEventSource *)&v56,
                   v43);
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v13 + 40));
      v45 = 0LL;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v46);
      if ( v45 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v45 + 40));
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v44);
      MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v56, v28);
      if ( v25 )
      {
        v47 = v25;
        MonitorLockableComponentBase<25>::_AcquireLockExclusive((_ERESOURCE *)((char *)v25 + 40));
        v48[0] = retaddr;
        v29 = 2LL;
        do
        {
          v48[1] = v25;
          --v29;
        }
        while ( v29 );
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v48);
        MONITOR_REF_ACCESSOR::Release((DXGMONITOR *)((char *)v25 + 288));
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v25 + 40));
        v47 = 0LL;
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v48);
        if ( v47 )
        {
          MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v47 + 40));
        }
      }
      else
      {
        MONITOR_MGR::_RemoveMonitorFromList(this, (const struct MONITOR_REF_ACCESSOR *)&v35);
      }
      if ( (int)v17 >= 0 )
      {
        v30 = v51;
        MONITOR_REF_ACCESSOR::Release(v51);
        *(_QWORD *)v30 = v35;
        v56 = &MonitorEventDeferral::`vftable';
        *((_QWORD *)v30 + 1) = v13;
        v36 = 0LL;
        if ( v59 && v57 )
        {
          MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v56, 0LL);
        }
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
        v31 = v34;
        v34 = 0LL;
        if ( v31 )
        {
          (**v31)((__int64 (__fastcall ***)(_QWORD, __int64))v31, 1LL);
        }
        LODWORD(v17) = 0;
        goto LABEL_56;
      }
      WdLogSingleEntry2(2LL, v11, v17);
      WdLogGlobalForLineNumber = 2178;
      MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)&v56);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
    }
    else
    {
      WdLogSingleEntry2(2LL, v11, v23);
      WdLogGlobalForLineNumber = 2103;
    }
    wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))&v34,
      0LL);
  }
  else
  {
    WdLogSingleEntry0(6LL);
    v16 = v34;
    WdLogGlobalForLineNumber = 2061;
    v34 = 0LL;
    if ( v16 )
    {
      (**v16)((__int64 (__fastcall ***)(_QWORD, __int64))v16, 1LL);
    }
    LODWORD(v17) = -1073741801;
  }
LABEL_56:
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
  return (unsigned int)v17;
}
