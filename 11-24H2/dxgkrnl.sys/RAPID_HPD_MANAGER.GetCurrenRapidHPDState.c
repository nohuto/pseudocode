/*
 * XREFs of ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 * Callers:
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkGetCurrentRapidHPDState@@YAJPEAU_DXGK_RAPID_HPD_INFO@@@Z
 *     ?ProcessHPDFiltering@VIDPN_MGR@@QEAA?AW4_DMM_HPD_FILTER_RESULT@@PEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     DxgkProcessDisplayCalloutBatch
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InRapidHPDPeriod@RAPID_HPD_MANAGER@@AEAAXW4RAPID_HPD_PERIOD_UPDATE@1@AEA_N1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DxgkLogInternalTriageEvent
 *     Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
        RAPID_HPD_MANAGER *this,
        unsigned __int8 a2,
        enum _DXGK_RAPID_HPD_TYPE *a3,
        struct _GUID *a4,
        struct _DXGK_RAPID_HPD_DIAG *a5)
{
  int v6; // r13d
  int v9; // esi
  struct DXGPROCESS *Current; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  BOOL v15; // r12d
  bool v16; // [rsp+50h] [rbp-91h] BYREF
  bool v17; // [rsp+51h] [rbp-90h] BYREF
  int v18; // [rsp+54h] [rbp-8Dh] BYREF
  int v19; // [rsp+58h] [rbp-89h] BYREF
  BOOL v20; // [rsp+5Ch] [rbp-85h] BYREF
  BOOL v21; // [rsp+60h] [rbp-81h] BYREF
  int v22; // [rsp+64h] [rbp-7Dh] BYREF
  int v23; // [rsp+68h] [rbp-79h] BYREF
  __int64 v24; // [rsp+70h] [rbp-71h] BYREF
  struct _GUID *v25; // [rsp+78h] [rbp-69h] BYREF
  PULONG_PTR PushLock; // [rsp+80h] [rbp-61h] BYREF
  char v27; // [rsp+88h] [rbp-59h]
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+90h] [rbp-51h] BYREF
  __int64 *v29; // [rsp+B0h] [rbp-31h]
  __int64 v30; // [rsp+B8h] [rbp-29h]
  int *v31; // [rsp+C0h] [rbp-21h]
  __int64 v32; // [rsp+C8h] [rbp-19h]
  char *v33; // [rsp+D0h] [rbp-11h]
  __int64 v34; // [rsp+D8h] [rbp-9h]
  int *v35; // [rsp+E0h] [rbp-1h]
  __int64 v36; // [rsp+E8h] [rbp+7h]

  v6 = a2;
  DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED((DXGAUTOPUSHLOCKFASTSHARED *)&PushLock, this);
  v9 = 0;
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    v11 = *((_QWORD *)Current + 11);
    if ( v11 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v11 + 240))(0LL, 0LL, 0LL);
    }
  }
  v16 = 0;
  v17 = 0;
  RAPID_HPD_MANAGER::InRapidHPDPeriod((__int64)this, 0, &v16, &v17);
  v15 = v16;
  if ( !v9 && *((_BYTE *)this + 32) && v16 )
  {
    if ( !*((_DWORD *)this + 13) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 197;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_CurrentType != DXGK_RAPID_HPD_NONE",
        197LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *(_DWORD *)a3 = *((_DWORD *)this + 13);
    *a4 = *(struct _GUID *)((char *)this + 36);
    if ( *((_DWORD *)this + 22) == 1 )
    {
      *((_DWORD *)this + 13) = 1;
    }
    else if ( (_BYTE)v6 )
    {
      if ( (unsigned int)Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledDeviceUsageNoInline()
        && *((_DWORD *)this + 13) == 1
        && (unsigned int)dword_140169600 > 5
        && tlgKeywordOn((__int64)&dword_140169600, 0x400000000002LL) )
      {
        v18 = *((_DWORD *)this + 20);
        v19 = 1;
        v35 = &v18;
        v24 = 16779264LL;
        v31 = &v19;
        v36 = 4LL;
        v29 = &v24;
        v33 = (char *)this + 36;
        v34 = 16LL;
        v32 = 4LL;
        v30 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140169600, byte_14014687F, 0LL, 0LL, 6u, &v28);
      }
      *((_DWORD *)this + 13) = 2;
    }
    if ( a5 )
    {
      *((_QWORD *)a5 + 1) = *((_QWORD *)this + 9);
      *(_DWORD *)a5 = *((_DWORD *)this + 20);
    }
  }
  else
  {
    *(_DWORD *)a3 = 0;
    *a4 = 0LL;
    if ( a5 )
    {
      *(_OWORD *)a5 = 0LL;
    }
  }
  if ( (unsigned int)dword_140169600 > 5 )
  {
    v21 = v17;
    v22 = *(_DWORD *)a3;
    v25 = a4;
    v20 = v15;
    v23 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v12,
      byte_14014680C,
      v13,
      v14,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64 *)&v25);
  }
  if ( v27 )
  {
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(PushLock, 0);
    KeLeaveCriticalRegion();
  }
}
