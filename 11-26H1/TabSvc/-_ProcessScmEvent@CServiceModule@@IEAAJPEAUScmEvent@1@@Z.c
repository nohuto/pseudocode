/*
 * XREFs of ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30
 * Callers:
 *     ?ProcessScmEvents@CServiceModule@@QEAAJXZ @ 0x18000E8C0 (-ProcessScmEvents@CServiceModule@@QEAAJXZ.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x1800011F4 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$00@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012B8 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800014A0 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x18000E7E0 (-FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x18000FEE0 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x180010F60 (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180012430 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180012E10 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180014BB0 (-PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180021578 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z @ 0x18002168C (-OnRemoteConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180025754 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z @ 0x18002733C (-_CheckLicense@CServiceModule@@IEAAXH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z @ 0x180027794 (-_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180027CE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExcludeKillTabtip@@@details@wil@@QEAA_NXZ @ 0x18002ADCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ExcludeKillTabtip@@@details@wil@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002AFDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002AFDC.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     WPP_SF_sll @ 0x18002FE88 (WPP_SF_sll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CServiceModule::_ProcessScmEvent(
        const struct _GUID *this,
        struct CServiceModule::ScmEvent *a2,
        int a3)
{
  struct _GUID *v4; // rsi
  struct _GUID *v5; // r10
  int v6; // r12d
  __int64 v7; // rbx
  ULONG v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  CPenProcess *PenProcess; // rax
  const char *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  const char *v20; // r9
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // eax
  __int64 v26; // rdx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  int v51; // edx
  __int64 v52; // r8
  int v53; // r14d
  int v54; // r15d
  int v55; // ebx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  unsigned int v59; // ebx
  __int64 v60; // r8
  const char *v61; // r9
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  unsigned int v65; // edx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  char Data1; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v71[7]; // [rsp+41h] [rbp-2Fh] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  IID rclsid; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = (struct _GUID *)this;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      68LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *((_DWORD *)a2 + 4);
  v7 = *((int *)a2 + 5);
  v8 = *((_DWORD *)a2 + 6);
  if ( v6 == 11 )
  {
    v52 = *(_QWORD *)v5[3].Data4;
    if ( v52 )
    {
      PrivateTraceEvent(this, 1555, v52, 1);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (struct _GUID *)&WPP_GLOBAL_Control && (v5[1].Data4[4] & 0x10) != 0 )
      WPP_SF_s(
        *(_QWORD *)&v5[1].Data1,
        69LL,
        &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        "PENSERVICE_CServiceModule::_ProcessScmEvent");
    if ( LOBYTE(v4[5].Data1) || (v53 = 0, BYTE1(v4[5].Data1)) )
      v53 = 10;
    v54 = *(_DWORD *)&v4[5].Data4[4];
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v4->Data1 + 64LL))(v4);
    if ( LOBYTE(v4[5].Data1) || (v55 = 0, BYTE1(v4[5].Data1)) )
      v55 = 1;
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v4->Data1 + 96LL))(v4);
    if ( v55 + v53 + (*(_DWORD *)&v4[5].Data4[4] != v54 ? 0x64 : 0) != 1 )
    {
      if ( v55 + v53 + (*(_DWORD *)&v4[5].Data4[4] != v54 ? 0x64 : 0) == 10 )
        goto LABEL_122;
      if ( v55 + v53 + (*(_DWORD *)&v4[5].Data4[4] != v54 ? 0x64 : 0) != 101 )
      {
        this = (const struct _GUID *)(v55 + v53 + (*(_DWORD *)&v4[5].Data4[4] != v54 ? 0x64 : 0) - 110);
        if ( v55 + v53 + (*(_DWORD *)&v4[5].Data4[4] != v54 ? 0x64 : 0) != 110 )
        {
          if ( v55 + v53 + (*(_DWORD *)&v4[5].Data4[4] != v54 ? 0x64 : 0) != 111 )
          {
LABEL_141:
            v5 = WPP_GLOBAL_Control;
            v50 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
            if ( !v50 )
              goto LABEL_145;
            v51 = 1555;
            goto LABEL_143;
          }
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            WPP_SF_s(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              72LL,
              &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
              "PENSERVICE_CServiceModule::_ProcessScmEvent");
          if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
          {
            v71[0] = BYTE1(v4[5].Data1);
            Data1 = v4[5].Data1;
            *(_QWORD *)&rclsid.Data1 = "Tablet hardware changed";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
              v56,
              byte_1800419C6,
              v57,
              v58,
              (const unsigned __int16 **)&rclsid,
              (__int64)&Data1,
              (__int64)v71);
          }
          v59 = CServiceModule::_EnableDisablePenProcessTypes(v4, 1);
          CServiceModule::StartEnabledPenProcesses((CServiceModule *)v4);
          CServiceModule::ShutdownDisabledPenProcesses((CServiceModule *)v4);
          goto LABEL_139;
        }
LABEL_122:
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            71LL,
            &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent");
        if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
        {
          v71[0] = BYTE1(v4[5].Data1);
          Data1 = v4[5].Data1;
          *(_QWORD *)&rclsid.Data1 = "Tablet hardware disabled";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
            v62,
            byte_180041267,
            v63,
            v64,
            (const unsigned __int16 **)&rclsid,
            (__int64)&Data1,
            (__int64)v71);
        }
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
          && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExcludeKillTabtip>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ExcludeKillTabtip>::GetImpl'::`2'::impl) )
        {
          CServiceModule::ShutdownDisabledPenProcesses((CServiceModule *)v4);
        }
        v65 = 0;
        goto LABEL_140;
      }
    }
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        70LL,
        &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        "PENSERVICE_CServiceModule::_ProcessScmEvent");
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      v71[0] = BYTE1(v4[5].Data1);
      Data1 = v4[5].Data1;
      *(_QWORD *)&rclsid.Data1 = "Tablet hardware enabled";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v66,
        byte_180041A4D,
        v67,
        v68,
        (const unsigned __int16 **)&rclsid,
        (__int64)&Data1,
        (__int64)v71);
    }
    v59 = CServiceModule::_EnableDisablePenProcessTypes(v4, 1);
    CServiceModule::StartEnabledPenProcesses((CServiceModule *)v4);
LABEL_139:
    v65 = v59;
LABEL_140:
    CServiceModule::_CheckLicense((CServiceModule *)v4, v65, v60, v61);
    goto LABEL_141;
  }
  if ( *((_DWORD *)a2 + 4) == 13 )
  {
    v47 = *(_QWORD *)v5[3].Data4;
    if ( v47 )
    {
      PrivateTraceEvent(this, 1564, v47, 1);
      v5 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      LODWORD(ppv) = v7;
      *(_QWORD *)&rclsid.Data1 = "Power event.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)this,
        byte_180042192,
        v48,
        v49,
        (const unsigned __int16 **)&rclsid,
        (__int64)&ppv);
      v5 = WPP_GLOBAL_Control;
    }
    if ( (_DWORD)v7 == 18 )
    {
      this = *(const struct _GUID **)v4[40].Data4;
      if ( this )
      {
        (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&this->Data1 + 64LL))(this);
        v5 = WPP_GLOBAL_Control;
      }
    }
    v50 = *(_QWORD *)v5[3].Data4;
    if ( !v50 )
      goto LABEL_145;
    v51 = 1564;
LABEL_143:
    PrivateTraceEvent(this, v51, v50, 2);
    goto LABEL_144;
  }
  if ( *((_DWORD *)a2 + 4) != 14 )
  {
    switch ( *((_DWORD *)a2 + 4) )
    {
      case 0x80:
        v21 = 0;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            1695LL,
            (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
            v20);
        if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
        {
          ppv = "Delay start user Tabtip";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v22,
            byte_180041214,
            v23,
            v24,
            (const unsigned __int16 **)&ppv);
        }
        CServiceModule::OnSessionLogon((CServiceModule *)v4, v8, 0);
        v25 = *(_DWORD *)&v4[35].Data4[4];
        if ( v25 )
        {
          v26 = *(_QWORD *)&v4[35].Data1;
          while ( *(_QWORD *)(v26 + 16LL * v21) != *((_QWORD *)a2 + 4) )
          {
            if ( ++v21 >= v25 )
              goto LABEL_144;
          }
          UnregisterWait(*(HANDLE *)(v26 + 16LL * v21 + 8));
          CloseHandle(*(HANDLE *)(*(_QWORD *)&v4[35].Data1 + 16LL * v21));
          CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove((__int64)&v4[25], v21);
        }
        break;
      case 0x81:
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            1717LL,
            (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
            v16);
        if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
        {
          ppv = "Delay start input personalization";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v17,
            byte_1800417CD,
            v18,
            v19,
            (const unsigned __int16 **)&ppv);
        }
        if ( CoInitializeEx(0LL, 2u) >= 0 )
        {
          rclsid.Data1 = -214362662;
          *(_DWORD *)&rclsid.Data2 = 1104934548;
          *(_DWORD *)rclsid.Data4 = -1381990744;
          *(_DWORD *)&rclsid.Data4[4] = -1023349182;
          ppv = 0LL;
          if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_839d7762_5121_4009_9234_4f0d19394f04, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, 0LL);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            ppv = 0LL;
          }
          CoUninitialize();
        }
        break;
      case 0x82:
        if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
        {
          ppv = "Ensure running event.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v12,
            byte_180040ABA,
            v13,
            v14,
            (const unsigned __int16 **)&ppv);
        }
        PenProcess = CServiceModule::FindPenProcess(
                       (CServiceModule *)v4,
                       *((const struct CPenProcessInfo **)&v4[36].Data1 + v7),
                       v8);
        if ( !PenProcess )
          goto LABEL_145;
        CPenProcess::EnsureRunning(PenProcess, 0LL, 0, 1);
        break;
      default:
        if ( v5 != (struct _GUID *)&WPP_GLOBAL_Control && (v5[1].Data4[4] & 4) != 0 )
        {
          WPP_SF_sll(
            *(_QWORD *)&v5[1].Data1,
            80,
            a3,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v6,
            *((_DWORD *)a2 + 5));
          v5 = WPP_GLOBAL_Control;
        }
        if ( (unsigned int)dword_1800491A8 <= 5 || !tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
          goto LABEL_145;
        LODWORD(ppv) = v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v9,
          byte_180040E33,
          v10,
          v11,
          (__int64)&ppv);
        break;
    }
    goto LABEL_144;
  }
  if ( v5 != (struct _GUID *)&WPP_GLOBAL_Control && (v5[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v5[1].Data1,
      73LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v5 = WPP_GLOBAL_Control;
  }
  v27 = v7 - 1;
  if ( !v27 )
  {
    if ( v5 != (struct _GUID *)&WPP_GLOBAL_Control && (v5[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sd(
        *(_QWORD *)&v5[1].Data1,
        74,
        (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      ppv = "Session connect.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v44,
        byte_1800411C8,
        v45,
        v46,
        (const unsigned __int16 **)&ppv);
    }
    goto LABEL_88;
  }
  v28 = v27 - 1;
  if ( !v28 )
  {
    if ( v5 != (struct _GUID *)&WPP_GLOBAL_Control && (v5[1].Data4[4] & 0x10) != 0 )
    {
      WPP_SF_sd(
        *(_QWORD *)&v5[1].Data1,
        75,
        (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
      v5 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_1800491A8 <= 5 || !tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
      goto LABEL_145;
    ppv = "Session disconnect.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v41,
      byte_180041874,
      v42,
      v43,
      (const unsigned __int16 **)&ppv);
    goto LABEL_144;
  }
  v29 = v28 - 1;
  if ( !v29 )
  {
    if ( v5 != (struct _GUID *)&WPP_GLOBAL_Control && (v5[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sd(
        *(_QWORD *)&v5[1].Data1,
        78,
        (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      ppv = "Session remote connect.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v38,
        byte_18004177A,
        v39,
        v40,
        (const unsigned __int16 **)&ppv);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    {
      CServiceModule::OnRemoteConnect((CServiceModule *)v4, v8);
      goto LABEL_144;
    }
LABEL_88:
    CServiceModule::OnConsoleConnect((CServiceModule *)v4, v8);
    goto LABEL_144;
  }
  v30 = v29 - 1;
  if ( !v30 )
  {
    if ( v5 == (struct _GUID *)&WPP_GLOBAL_Control )
      return 0LL;
    if ( (v5[1].Data4[4] & 0x10) == 0 )
      goto LABEL_145;
    WPP_SF_sd(
      *(_QWORD *)&v5[1].Data1,
      79,
      (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
      v8);
LABEL_144:
    v5 = WPP_GLOBAL_Control;
    goto LABEL_145;
  }
  v31 = v30 - 1;
  if ( !v31 )
  {
    if ( v5 != (struct _GUID *)&WPP_GLOBAL_Control && (v5[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sd(
        *(_QWORD *)&v5[1].Data1,
        76,
        (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      Data1 = BYTE1(v4[5].Data1);
      v71[0] = v4[5].Data1;
      ppv = "Session logon.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v35,
        byte_180041B8C,
        v36,
        v37,
        (const unsigned __int16 **)&ppv,
        (__int64)v71,
        (__int64)&Data1);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
      (*(void (__fastcall **)(struct _GUID *, _QWORD))(*(_QWORD *)&v4->Data1 + 32LL))(v4, v8);
    else
      CServiceModule::OnSessionLogon((CServiceModule *)v4, v8, 1);
    goto LABEL_144;
  }
  if ( v31 == 1 )
  {
    if ( v5 != (struct _GUID *)&WPP_GLOBAL_Control && (v5[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sd(
        *(_QWORD *)&v5[1].Data1,
        77,
        (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      ppv = "Session logoff.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v32,
        byte_180040D42,
        v33,
        v34,
        (const unsigned __int16 **)&ppv);
    }
    (*(void (__fastcall **)(struct _GUID *, _QWORD))(*(_QWORD *)&v4->Data1 + 40LL))(v4, v8);
    goto LABEL_144;
  }
LABEL_145:
  if ( v5 != (struct _GUID *)&WPP_GLOBAL_Control && (v5[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v5[1].Data1,
      81LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  return 0LL;
}
