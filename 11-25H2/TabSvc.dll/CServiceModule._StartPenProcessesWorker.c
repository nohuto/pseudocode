/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 * Callers:
 *     ?_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_sll
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        CServiceModule *this,
        unsigned int a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        int a6)
{
  unsigned int v7; // r14d
  WPP_TRACE_CONTROL_BLOCK *v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  struct CPenSession *v17; // rax
  struct CPenSession *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  bool v25; // zf
  __int64 v26; // rax
  __int64 v27; // rdx
  void (__fastcall *v28)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rdx
  void (__fastcall *v34)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v35; // rax
  __int64 v36; // rdx
  void (__fastcall *v37)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // [rsp+28h] [rbp-39h]
  DWORD active; // [rsp+28h] [rbp-39h]
  __int64 v43; // [rsp+30h] [rbp-31h]
  const char *v44; // [rsp+48h] [rbp-19h] BYREF
  __int128 v45; // [rsp+50h] [rbp-11h] BYREF
  int v46; // [rsp+60h] [rbp-1h]
  int v47; // [rsp+64h] [rbp+3h]
  int v48; // [rsp+68h] [rbp+7h] BYREF
  __m128i si128; // [rsp+6Ch] [rbp+Bh]
  int v50; // [rsp+7Ch] [rbp+1Bh]
  __int128 v51; // [rsp+80h] [rbp+1Fh] BYREF
  int v52; // [rsp+90h] [rbp+2Fh]
  int v53; // [rsp+94h] [rbp+33h]
  unsigned int v54; // [rsp+C8h] [rbp+67h] BYREF

  v7 = a3;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0x2Eu,
        (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x2Fu,
        (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v54 = *((_DWORD *)this + 21);
    a5 = v7;
    LODWORD(v44) = WTSGetActiveConsoleSessionId();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      byte_180043BBC,
      v12,
      v13,
      (__int64)&v44,
      (__int64)&a5,
      (__int64)&v54);
    v10 = WPP_GLOBAL_Control;
  }
  if ( v7 > 1 && (!a6 || v7 != 2) )
  {
    if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x10) != 0 )
    {
      LODWORD(v43) = v7;
      LODWORD(v41) = a2;
      WPP_SF_sll(v10->Logger, 0x34u, a3, "PENSERVICE_CServiceModule::_StartPenProcessesWorker", v41, v43);
      v10 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      v54 = v7;
      a5 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        byte_180043D58,
        v15,
        v16,
        (__int64)&a5,
        (__int64)&v54);
LABEL_63:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  v17 = CServiceModule::EnsurePenSession(this, a2);
  v18 = v17;
  if ( v17 )
  {
    if ( !a2 )
    {
      goto LABEL_63;
    }
    if ( !*((_DWORD *)this + 21) )
    {
      if ( (v7 & 0xFFFFFFFD) != 0 )
      {
LABEL_31:
        if ( (!a6 || v7 != 2) && a4 && a2 != WTSGetActiveConsoleSessionId() )
        {
          goto LABEL_63;
        }
LABEL_35:
        if ( !(*(unsigned int (__fastcall **)(struct CPenSession *))(*(_QWORD *)v18 + 8LL))(v18) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
          {
            LODWORD(v41) = a2;
            WPP_SF_sd(
              WPP_GLOBAL_Control->Logger,
              0x31u,
              (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
              "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
              v41);
          }
          if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
          {
            v54 = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v22,
              byte_180042D58,
              v23,
              v24,
              (__int64)&v54);
          }
        }
        v50 = 0;
        v25 = *((_DWORD *)this + 21) == 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v48 = 1;
        if ( v25 )
        {
          if ( *((_BYTE *)v18 + 20) )
          {
            CServiceModule::OnSystemTextInputProcessRequest(this, v18, 0);
          }
          else if ( (*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 168LL))(
                      this,
                      *((unsigned int *)v18 + 3)) )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
            {
              LODWORD(v41) = a2;
              WPP_SF_sd(
                WPP_GLOBAL_Control->Logger,
                0x32u,
                (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
                v41);
            }
            if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
            {
              v54 = a2;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                v29,
                byte_180044469,
                v30,
                v31,
                (__int64)&v54);
            }
          }
          else
          {
            v32 = *(_QWORD *)this;
            v33 = *((_QWORD *)this + 75);
            v47 = 0;
            v46 = 1;
            v34 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v32 + 16);
            v45 = 0LL;
            v34(this, v33, v18, &v45);
            if ( !(*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 160LL))(
                    this,
                    *((unsigned int *)v18 + 3)) )
            {
              v35 = *(_QWORD *)this;
              v53 = 0;
              v36 = *((_QWORD *)this + 72);
              v51 = 0LL;
              v37 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v35 + 16);
              v52 = 1;
              v37(this, v36, v18, &v51);
            }
          }
        }
        else
        {
          v26 = *(_QWORD *)this;
          v47 = 0;
          v27 = *((_QWORD *)this + 77);
          v45 = 0LL;
          v28 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v26 + 24);
          v46 = 1;
          v28(this, v27, v18, &v45);
          (*(void (__fastcall **)(CServiceModule *, _QWORD, struct CPenSession *, int *))(*(_QWORD *)this + 24LL))(
            this,
            *((_QWORD *)this + 73),
            v18,
            &v48);
        }
        CServiceModule::_ProcessSessionEvents((__int64 **)this, v18);
        goto LABEL_63;
      }
      if ( !(**(unsigned int (__fastcall ***)(struct CPenSession *))v17)(v17) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
        {
          LODWORD(v41) = a2;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0x30u,
            (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
            "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            v41);
        }
        if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
        {
          v54 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v19,
            byte_1800436C6,
            v20,
            v21,
            (__int64)&v54);
        }
      }
    }
    if ( !v7 )
    {
      goto LABEL_35;
    }
    goto LABEL_31;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    LODWORD(v41) = a2;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x33u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      v41);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v44 = "Failed to create session, out of memory";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v38,
      byte_180043331,
      v39,
      v40,
      (const unsigned __int16 **)&v44);
    goto LABEL_63;
  }
LABEL_64:
  if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v10->Logger,
      0x35u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
  }
}
