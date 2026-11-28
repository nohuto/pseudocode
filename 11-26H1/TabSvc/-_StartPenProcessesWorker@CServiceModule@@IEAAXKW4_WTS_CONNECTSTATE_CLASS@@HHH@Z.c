/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002A338
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800122C0 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180012430 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x180021880 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ @ 0x180025E50 (-StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ.c)
 *     ?_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x180027148 (-_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x1800285C8 (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x18002890C (-_OnSessionConnect@CServiceModule@@IEAAXK_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180001150 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800014A0 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001508 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180011718 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180021CEC (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x1800295F0 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     WPP_SF_sll @ 0x18002FE88 (WPP_SF_sll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        CServiceModule *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  struct _GUID *v10; // r10
  char active; // al
  DWORD v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  struct CPenSession *v16; // rax
  struct CPenSession *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  void (__fastcall *v32)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  const char *v38; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v39; // [rsp+38h] [rbp-91h] BYREF
  int v40; // [rsp+3Ch] [rbp-8Dh] BYREF
  __int128 v41; // [rsp+40h] [rbp-89h] BYREF
  __int64 v42; // [rsp+50h] [rbp-79h]
  int v43; // [rsp+58h] [rbp-71h] BYREF
  __m128i si128; // [rsp+5Ch] [rbp-6Dh]
  int v45; // [rsp+6Ch] [rbp-5Dh]
  __int128 v46; // [rsp+70h] [rbp-59h] BYREF
  __int64 v47; // [rsp+80h] [rbp-49h]
  _BYTE v48[32]; // [rsp+90h] [rbp-39h] BYREF
  const char **v49; // [rsp+B0h] [rbp-19h]
  __int64 v50; // [rsp+B8h] [rbp-11h]
  unsigned int *v51; // [rsp+C0h] [rbp-9h]
  __int64 v52; // [rsp+C8h] [rbp-1h]
  int *v53; // [rsp+D0h] [rbp+7h]
  __int64 v54; // [rsp+D8h] [rbp+Fh]

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    {
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        46LL,
        &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (struct _GUID *)&WPP_GLOBAL_Control && (v10[1].Data4[4] & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        47,
        (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v40 = *((_DWORD *)this + 21);
    v39 = a3;
    v12 = WTSGetActiveConsoleSessionId();
    v54 = 4LL;
    LODWORD(v38) = v12;
    v52 = 4LL;
    v53 = &v40;
    v50 = 4LL;
    v51 = &v39;
    v49 = &v38;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)&dword_1800491A8,
      byte_18004156F,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v48);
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
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      LODWORD(v38) = a3;
      v39 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        byte_18004171A,
        v14,
        v15,
        (__int64)&v39,
        (__int64)&v38);
LABEL_63:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  v16 = CServiceModule::EnsurePenSession(this, a2);
  v17 = v16;
  if ( v16 )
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
        if ( !(*(unsigned int (__fastcall **)(struct CPenSession *))(*(_QWORD *)v17 + 8LL))(v17) )
        {
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            WPP_SF_sd(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              49,
              (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
              a2);
          if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
          {
            LODWORD(v38) = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v21,
              byte_1800423C1,
              v22,
              v23,
              (__int64)&v38);
          }
        }
        v24 = *((_DWORD *)this + 21) == 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v43 = 1;
        v45 = 0;
        if ( v24 )
        {
          if ( *((_BYTE *)v17 + 18) )
          {
            CServiceModule::OnSystemTextInputProcessRequest(this, v17, 0);
          }
          else if ( (*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 112LL))(
                      this,
                      *((unsigned int *)v17 + 3)) )
          {
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_sd(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                50,
                (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
                a2);
            }
            if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
            {
              LODWORD(v38) = a2;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                v27,
                byte_180041E32,
                v28,
                v29,
                (__int64)&v38);
            }
          }
          else
          {
            v30 = *(_QWORD *)this;
            v31 = *((_QWORD *)this + 75);
            v42 = 1LL;
            v32 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v30 + 16);
            v41 = 0LL;
            v32(this, v31, v17, &v41);
            if ( !(*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 104LL))(
                    this,
                    *((unsigned int *)v17 + 3)) )
            {
              v33 = *(_QWORD *)this;
              v34 = *((_QWORD *)this + 72);
              v46 = 0LL;
              v47 = 1LL;
              (*(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v33 + 16))(
                this,
                v34,
                v17,
                &v46);
            }
          }
        }
        else
        {
          v25 = *(_QWORD *)this;
          v26 = *((_QWORD *)this + 77);
          v42 = 1LL;
          v41 = 0LL;
          (*(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v25 + 24))(
            this,
            v26,
            v17,
            &v41);
          (*(void (__fastcall **)(CServiceModule *, _QWORD, struct CPenSession *, int *))(*(_QWORD *)this + 24LL))(
            this,
            *((_QWORD *)this + 73),
            v17,
            &v43);
        }
        CServiceModule::_ProcessSessionEvents(this, v17);
        goto LABEL_63;
      }
      if ( !(**(unsigned int (__fastcall ***)(struct CPenSession *))v16)(v16) )
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          WPP_SF_sd(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            48,
            (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            a2);
        if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
        {
          LODWORD(v38) = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v18,
            byte_1800410B3,
            v19,
            v20,
            (__int64)&v38);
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
      (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v38 = "Failed to create session, out of memory";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v35,
      byte_180040CD9,
      v36,
      v37,
      (const unsigned __int16 **)&v38);
    goto LABEL_63;
  }
LABEL_64:
  if ( v10 != (struct _GUID *)&WPP_GLOBAL_Control && (v10[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v10[1].Data1,
      53LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
}
