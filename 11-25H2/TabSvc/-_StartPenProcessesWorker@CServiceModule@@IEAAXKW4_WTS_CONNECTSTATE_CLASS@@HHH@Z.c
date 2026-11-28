/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002B62C
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180013620 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180013790 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18002289C (-OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x1800229A0 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ @ 0x180027100 (-StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ.c)
 *     ?_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x180028414 (-_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x18002965C (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x180029BBC (-_OnSessionConnect@CServiceModule@@IEAAXK_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000149C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001508 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z @ 0x18000158C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180011D40 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180022E2C (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x18002A918 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180031548 (WPP_SF_sd.c)
 *     WPP_SF_sll @ 0x18003186C (WPP_SF_sll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        CServiceModule *this,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  struct _GUID *v10; // r10
  char active; // al
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct CPenSession *v18; // rax
  struct CPenSession *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rdx
  void (__fastcall *v29)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  void (__fastcall *v35)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  void (__fastcall *v38)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  const char *v42; // [rsp+48h] [rbp-19h] BYREF
  __int128 v43; // [rsp+50h] [rbp-11h] BYREF
  int v44; // [rsp+60h] [rbp-1h]
  int v45; // [rsp+64h] [rbp+3h]
  int v46; // [rsp+68h] [rbp+7h] BYREF
  __m128i si128; // [rsp+6Ch] [rbp+Bh]
  int v48; // [rsp+7Ch] [rbp+1Bh]
  __int128 v49; // [rsp+80h] [rbp+1Fh] BYREF
  int v50; // [rsp+90h] [rbp+2Fh]
  int v51; // [rsp+94h] [rbp+33h]
  unsigned int v52; // [rsp+C8h] [rbp+67h] BYREF

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    {
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        46LL,
        &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (struct _GUID *)&WPP_GLOBAL_Control && (v10[1].Data4[4] & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        47,
        (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v52 = *((_DWORD *)this + 21);
    a5 = a3;
    LODWORD(v42) = WTSGetActiveConsoleSessionId();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      byte_180043BBC,
      v13,
      v14,
      (__int64)&v42,
      (__int64)&a5,
      (__int64)&v52);
    v10 = WPP_GLOBAL_Control;
  }
  if ( a3 > 1 && (!a6 || a3 != 2) )
  {
    if ( v10 != (struct _GUID *)&WPP_GLOBAL_Control && (v10[1].Data4[4] & 0x10) != 0 )
    {
      WPP_SF_sll(
        *(_QWORD *)&v10[1].Data1,
        52,
        a3,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        a2,
        a3);
      v10 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      v52 = a3;
      a5 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v15,
        byte_180043D58,
        v16,
        v17,
        (__int64)&a5,
        (__int64)&v52);
LABEL_63:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  v18 = CServiceModule::EnsurePenSession(this, a2);
  v19 = v18;
  if ( v18 )
  {
    if ( !a2 )
      goto LABEL_63;
    if ( !*((_DWORD *)this + 21) )
    {
      if ( (a3 & 0xFFFFFFFD) != 0 )
      {
LABEL_31:
        if ( (!a6 || a3 != 2) && a4 && a2 != WTSGetActiveConsoleSessionId() )
          goto LABEL_63;
LABEL_35:
        if ( !(*(unsigned int (__fastcall **)(struct CPenSession *))(*(_QWORD *)v19 + 8LL))(v19) )
        {
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            WPP_SF_sd(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              49,
              (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
              a2);
          if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
          {
            v52 = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v23,
              byte_180042D58,
              v24,
              v25,
              (__int64)&v52);
          }
        }
        v48 = 0;
        v26 = *((_DWORD *)this + 21) == 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v46 = 1;
        if ( v26 )
        {
          if ( *((_BYTE *)v19 + 20) )
          {
            CServiceModule::OnSystemTextInputProcessRequest(this, v19, 0);
          }
          else if ( (*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 168LL))(
                      this,
                      *((unsigned int *)v19 + 3)) )
          {
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_sd(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                50,
                (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
                a2);
            }
            if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
            {
              v52 = a2;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                v30,
                byte_180044469,
                v31,
                v32,
                (__int64)&v52);
            }
          }
          else
          {
            v33 = *(_QWORD *)this;
            v34 = *((_QWORD *)this + 75);
            v45 = 0;
            v44 = 1;
            v35 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v33 + 16);
            v43 = 0LL;
            v35(this, v34, v19, &v43);
            if ( !(*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 160LL))(
                    this,
                    *((unsigned int *)v19 + 3)) )
            {
              v36 = *(_QWORD *)this;
              v51 = 0;
              v37 = *((_QWORD *)this + 72);
              v49 = 0LL;
              v38 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v36 + 16);
              v50 = 1;
              v38(this, v37, v19, &v49);
            }
          }
        }
        else
        {
          v27 = *(_QWORD *)this;
          v45 = 0;
          v28 = *((_QWORD *)this + 77);
          v43 = 0LL;
          v29 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v27 + 24);
          v44 = 1;
          v29(this, v28, v19, &v43);
          (*(void (__fastcall **)(CServiceModule *, _QWORD, struct CPenSession *, int *))(*(_QWORD *)this + 24LL))(
            this,
            *((_QWORD *)this + 73),
            v19,
            &v46);
        }
        CServiceModule::_ProcessSessionEvents(this, v19);
        goto LABEL_63;
      }
      if ( !(**(unsigned int (__fastcall ***)(struct CPenSession *))v18)(v18) )
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          WPP_SF_sd(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            48,
            (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            a2);
        if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
        {
          v52 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v20,
            byte_1800436C6,
            v21,
            v22,
            (__int64)&v52);
        }
      }
    }
    if ( !a3 )
      goto LABEL_35;
    goto LABEL_31;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      51,
      (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v42 = "Failed to create session, out of memory";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v39,
      byte_180043331,
      v40,
      v41,
      (const unsigned __int16 **)&v42);
    goto LABEL_63;
  }
LABEL_64:
  if ( v10 != (struct _GUID *)&WPP_GLOBAL_Control && (v10[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v10[1].Data1,
      53LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
}
