/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 * Callers:
 *     ?_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_sll
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        CServiceModule *this,
        unsigned int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6)
{
  unsigned int v7; // r14d
  WPP_TRACE_CONTROL_BLOCK *v10; // r10
  DWORD v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  struct CPenSession *v15; // rax
  struct CPenSession *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  bool v23; // zf
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdx
  void (__fastcall *v31)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // [rsp+20h] [rbp-A9h]
  DWORD active; // [rsp+20h] [rbp-A9h]
  __int64 v39; // [rsp+28h] [rbp-A1h]
  const char *v40; // [rsp+30h] [rbp-99h] BYREF
  __int64 v41; // [rsp+38h] [rbp-91h] BYREF
  __int128 v42; // [rsp+40h] [rbp-89h] BYREF
  __int64 v43; // [rsp+50h] [rbp-79h]
  int v44; // [rsp+58h] [rbp-71h] BYREF
  __m128i si128; // [rsp+5Ch] [rbp-6Dh]
  int v46; // [rsp+6Ch] [rbp-5Dh]
  __int128 v47; // [rsp+70h] [rbp-59h] BYREF
  __int64 v48; // [rsp+80h] [rbp-49h]
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+90h] [rbp-39h] BYREF
  const char **v50; // [rsp+B0h] [rbp-19h]
  __int64 v51; // [rsp+B8h] [rbp-11h]
  __int64 *v52; // [rsp+C0h] [rbp-9h]
  __int64 v53; // [rsp+C8h] [rbp-1h]
  char *v54; // [rsp+D0h] [rbp+7h]
  __int64 v55; // [rsp+D8h] [rbp+Fh]

  v7 = a3;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0x2Eu,
        (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x2Fu,
        (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    HIDWORD(v41) = *((_DWORD *)this + 21);
    LODWORD(v41) = v7;
    v11 = WTSGetActiveConsoleSessionId();
    v55 = 4LL;
    LODWORD(v40) = v11;
    v53 = 4LL;
    v54 = (char *)&v41 + 4;
    v51 = 4LL;
    v52 = &v41;
    v50 = &v40;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)&dword_1800491A8, byte_18004156F, 0LL, 0LL, 5u, &v49, v40, v41);
    v10 = WPP_GLOBAL_Control;
  }
  if ( v7 > 1 && (!a6 || v7 != 2) )
  {
    if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x10) != 0 )
    {
      LODWORD(v39) = v7;
      LODWORD(v37) = a2;
      WPP_SF_sll(v10->Logger, 0x34u, a3, "PENSERVICE_CServiceModule::_StartPenProcessesWorker", v37, v39);
      v10 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      LODWORD(v40) = v7;
      LODWORD(v41) = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        byte_18004171A,
        v13,
        v14,
        (__int64)&v41,
        (__int64)&v40);
LABEL_63:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  v15 = CServiceModule::EnsurePenSession(this, a2);
  v16 = v15;
  if ( v15 )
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
        if ( !(*(unsigned int (__fastcall **)(struct CPenSession *))(*(_QWORD *)v16 + 8LL))(v16) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
          {
            LODWORD(v37) = a2;
            WPP_SF_sd(
              WPP_GLOBAL_Control->Logger,
              0x31u,
              (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
              "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
              v37);
          }
          if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
          {
            LODWORD(v40) = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v20,
              byte_1800423C1,
              v21,
              v22,
              (__int64)&v40);
          }
        }
        v23 = *((_DWORD *)this + 21) == 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v44 = 1;
        v46 = 0;
        if ( v23 )
        {
          if ( *((_BYTE *)v16 + 18) )
          {
            CServiceModule::OnSystemTextInputProcessRequest(this, v16, 0);
          }
          else if ( (*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 112LL))(
                      this,
                      *((unsigned int *)v16 + 3)) )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
            {
              LODWORD(v37) = a2;
              WPP_SF_sd(
                WPP_GLOBAL_Control->Logger,
                0x32u,
                (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
                "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
                v37);
            }
            if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
            {
              LODWORD(v40) = a2;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                v26,
                byte_180041E32,
                v27,
                v28,
                (__int64)&v40);
            }
          }
          else
          {
            v29 = *(_QWORD *)this;
            v30 = *((_QWORD *)this + 75);
            v43 = 1LL;
            v31 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v29 + 16);
            v42 = 0LL;
            v31(this, v30, v16, &v42);
            if ( !(*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 104LL))(
                    this,
                    *((unsigned int *)v16 + 3)) )
            {
              v32 = *(_QWORD *)this;
              v33 = *((_QWORD *)this + 72);
              v47 = 0LL;
              v48 = 1LL;
              (*(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v32 + 16))(
                this,
                v33,
                v16,
                &v47);
            }
          }
        }
        else
        {
          v24 = *(_QWORD *)this;
          v25 = *((_QWORD *)this + 77);
          v43 = 1LL;
          v42 = 0LL;
          (*(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v24 + 24))(
            this,
            v25,
            v16,
            &v42);
          (*(void (__fastcall **)(CServiceModule *, _QWORD, struct CPenSession *, int *))(*(_QWORD *)this + 24LL))(
            this,
            *((_QWORD *)this + 73),
            v16,
            &v44);
        }
        CServiceModule::_ProcessSessionEvents(this, v16);
        goto LABEL_63;
      }
      if ( !(**(unsigned int (__fastcall ***)(struct CPenSession *))v15)(v15) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
        {
          LODWORD(v37) = a2;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0x30u,
            (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
            "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            v37);
        }
        if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
        {
          LODWORD(v40) = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v17,
            byte_1800410B3,
            v18,
            v19,
            (__int64)&v40);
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
    LODWORD(v37) = a2;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x33u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      v37);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v40 = "Failed to create session, out of memory";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v34,
      byte_180040CD9,
      v35,
      v36,
      (const unsigned __int16 **)&v40);
    goto LABEL_63;
  }
LABEL_64:
  if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v10->Logger,
      0x35u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
  }
}
