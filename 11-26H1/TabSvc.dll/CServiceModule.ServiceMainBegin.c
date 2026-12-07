/*
 * XREFs of ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     ?Release@?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@AEAAKXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     ?UpdateVersionString@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_sq
 *     WPP_SF_sS
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CServiceModule::ServiceMainBegin(CServiceModule *this)
{
  struct _GUID *v2; // rcx
  __int64 v3; // r8
  int v4; // r15d
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  HANDLE SystemEvent; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int SecurityDescriptor; // esi
  HANDLE v14; // rax
  const unsigned __int16 *v15; // rdx
  const unsigned __int16 *v16; // rdx
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rbx
  unsigned __int16 *v19; // rcx
  const struct _GUID *v20; // rcx
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rdi
  unsigned __int16 *v23; // rcx
  HANDLE v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  BOOL v27; // r8d
  HDEVNOTIFY v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  DWORD v31; // eax
  signed int v32; // ebx
  const wchar_t *v33; // rax
  unsigned int v34; // ebx
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // rax
  int v38; // eax
  int BacklightServer; // eax
  __int64 v40; // r8
  __int64 v41; // rbx
  struct _GUID *v42; // rax
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // [rsp+28h] [rbp-69h]
  DWORD LastError; // [rsp+28h] [rbp-69h]
  HLOCAL hMem; // [rsp+48h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-41h] BYREF
  void *Block[2]; // [rsp+58h] [rbp-39h] BYREF
  __int16 v52; // [rsp+68h] [rbp-29h]
  _QWORD v53[2]; // [rsp+70h] [rbp-21h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+80h] [rbp-11h] BYREF
  __int64 v55; // [rsp+98h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v2 = WPP_GLOBAL_Control;
  v3 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  v4 = 1;
  if ( v3 )
  {
    PrivateTraceEvent(WPP_GLOBAL_Control, 1553, v3, 1);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (struct _GUID *)&WPP_GLOBAL_Control && (v2[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v2[1].Data1,
      0x85u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v5,
      byte_18004107C);
  }
  pv = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v6 = (volatile signed __int32 *)*((_QWORD *)tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>>((struct wil::details::IFailureCallback *)&EventAttributes)
                                    + 7);
    pv = (LPVOID)v6;
    if ( v6 )
    {
      _InterlockedAdd(v6 + 74, 1u);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_watcher<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>((__int64)&EventAttributes);
  }
  *((_DWORD *)this + 9) = 2;
  *((_DWORD *)this + 11) = 0;
  *(_QWORD *)((char *)this + 52) = 0LL;
  if ( !(*(unsigned int (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 72LL))(this) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>((volatile signed __int32 **)&pv);
    return 0LL;
  }
  CServiceModule::SetServiceStatusHelper(this, 4, v7, v8);
  SystemEvent = CreateSystemEvent((LPCWSTR *)off_1800398A0);
  *((_QWORD *)this + 23) = SystemEvent;
  if ( !SystemEvent )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x86u,
        (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        "PENSERVICE_CServiceModule::ServiceMainBegin",
        LastError);
    }
    SecurityDescriptor = -2147467259;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                    (volatile signed __int32 **)&pv,
                    (volatile signed __int32 **)&hMem)
      + 288) = 1;
LABEL_21:
      tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>((volatile signed __int32 **)&hMem);
      goto LABEL_87;
    }
    goto LABEL_87;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sq(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, 0x87u, v11, v12, SystemEvent);
  }
  v14 = CreateSystemEvent((LPCWSTR *)off_1800398B0);
  *((_QWORD *)this + 24) = v14;
  if ( !v14 && WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    LODWORD(v47) = GetLastError();
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x88u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin",
      v47);
  }
  Block[0] = 0LL;
  Block[1] = 0LL;
  v52 = 0;
  SecurityDescriptor = StringSd::SetOwner((StringSd *)Block, v15);
  if ( SecurityDescriptor >= 0 )
  {
    SecurityDescriptor = StringSd::SetGroup((StringSd *)Block, v16);
    if ( SecurityDescriptor >= 0 )
    {
      v17 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)2);
      v18 = v17;
      v53[0] = v17;
      if ( v17 )
      {
        SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v17);
        if ( SecurityDescriptor >= 0 )
        {
          v21 = StringAce::Allow((StringAce *)L"WD", (const unsigned __int16 *)0x100000);
          v22 = v21;
          v53[1] = v21;
          if ( v21 )
          {
            SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v21);
            if ( SecurityDescriptor >= 0 )
            {
              hMem = 0LL;
              SecurityDescriptor = StringSd::GetSecurityDescriptor((LPCWSTR *)Block, &hMem);
              if ( SecurityDescriptor >= 0 )
              {
                *(_QWORD *)&EventAttributes.nLength = 24LL;
                *(_QWORD *)&EventAttributes.bInheritHandle = 0LL;
                EventAttributes.lpSecurityDescriptor = hMem;
                v24 = CreateEventW(&EventAttributes, 1, 0, L"Global\\TabletHardwarePresent");
                *((_QWORD *)this + 21) = v24;
                if ( v24 )
                {
                  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                  {
                    WPP_SF_sq(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, 0x8Au, v25, v26, v24);
                  }
                }
                else if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                       && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                {
                  LODWORD(v47) = GetLastError();
                  WPP_SF_sd(
                    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                    0x89u,
                    (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
                    "PENSERVICE_CServiceModule::ServiceMainBegin",
                    v47);
                }
                LocalFree(hMem);
                operator delete(v22);
                operator delete(v18);
                operator delete(Block[0]);
                hMem = OpenMutexW(1u, 0, L"Global\\Windows.Machine.OOBE");
                v27 = hMem != 0LL;
                *((_DWORD *)this + 21) = v27;
                if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                {
                  LODWORD(v47) = v27;
                  WPP_SF_sd(
                    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                    0x8Bu,
                    (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
                    "PENSERVICE_CServiceModule::ServiceMainBegin",
                    v47);
                }
                SH<void *,SH_HANDLE>::Reset(&hMem);
                CServiceModule::CreateAdjustedProcessToken(this);
                *(_OWORD *)&EventAttributes.lpSecurityDescriptor = 0LL;
                v55 = 0LL;
                EventAttributes.nLength = 32;
                *(&EventAttributes.nLength + 1) = 5;
                HidD_GetHidGuid((LPGUID)((char *)&EventAttributes.lpSecurityDescriptor + 4));
                v28 = RegisterDeviceNotificationW(*((HANDLE *)this + 3), &EventAttributes, 1u);
                *((_QWORD *)this + 9) = v28;
                if ( v28 )
                {
                  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                  {
                    WPP_SF_sq(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, 0x8Du, v29, v30, v28);
                  }
                }
                else
                {
                  v31 = GetLastError();
                  v32 = v31;
                  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                  {
                    LODWORD(v47) = v31;
                    WPP_SF_sd(
                      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                      0x8Cu,
                      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
                      "PENSERVICE_CServiceModule::ServiceMainBegin",
                      v47);
                  }
                  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                  {
                    if ( v32 > 0 )
                    {
                      v32 = (unsigned __int16)v32 | 0x80070000;
                    }
                    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                   (volatile signed __int32 **)&pv,
                                   (volatile signed __int32 **)&hMem)
                    + 71) = v32;
                    tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>((volatile signed __int32 **)&hMem);
                  }
                }
                UpdateVersionString();
                (*(void (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 64LL))(this);
                if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                {
                  v33 = L"PRESENT";
                  if ( !*((_BYTE *)this + 80) )
                  {
                    v33 = L"not present";
                  }
                  WPP_SF_sS(
                    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                    0x8Eu,
                    (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
                    "PENSERVICE_CServiceModule::ServiceMainBegin",
                    v33);
                }
                if ( !*((_BYTE *)this + 80) && !*((_BYTE *)this + 81) )
                {
                  v4 = 0;
                }
                v34 = CServiceModule::_EnableDisablePenProcessTypes((const struct _GUID *)this, v4);
                CServiceModule::StartEnabledPenProcesses(this);
                CServiceModule::_CheckLicense(this, v34, v35, v36);
                LODWORD(v53[0]) = 0;
                LODWORD(v47) = 0;
                v37 = _o__beginthreadex(0LL, 0LL, (__int64)CServiceModule::MonitorThreadProc, 0LL, v47, (__int64)v53);
                *((_QWORD *)this + 17) = v37;
                if ( v37 )
                {
                  WaitForSingleObject(*((HANDLE *)this + 18), 0xFFFFFFFF);
                }
                if ( !*((_QWORD *)this + 2) )
                {
                  SecurityDescriptor = -2147418113;
                  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                  {
                    goto LABEL_87;
                  }
                  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                (volatile signed __int32 **)&pv,
                                (volatile signed __int32 **)&hMem)
                  + 289) = 0;
                  goto LABEL_21;
                }
                v38 = (*(__int64 (__fastcall **)(char *, const wchar_t *, _QWORD, void (__fastcall *)(void *, unsigned __int8), CServiceModule *, int))(*((_QWORD *)this + 2) + 192LL))(
                        (char *)this + 104,
                        L"TextInputManagementService",
                        *((_QWORD *)this + 14),
                        CServiceModule::ServiceStopCallback,
                        this,
                        24);
                if ( v38 )
                {
                  if ( v38 > 0 )
                  {
                    SecurityDescriptor = (unsigned __int16)v38 | 0x80070000;
                  }
                  else
                  {
                    SecurityDescriptor = v38;
                  }
                  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                  {
                    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                   (volatile signed __int32 **)&pv,
                                   (volatile signed __int32 **)&hMem)
                    + 70) = SecurityDescriptor;
                    tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>((volatile signed __int32 **)&hMem);
                  }
                }
                else
                {
                  BacklightServer = CServiceModule::_TryLoadBacklightServer(this);
                  if ( BacklightServer < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(retaddr, 3027LL, v40, (const char *)(unsigned int)BacklightServer);
                  }
                }
LABEL_87:
                if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                {
                  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                 (volatile signed __int32 **)&pv,
                                 (volatile signed __int32 **)&hMem)
                  + 68) = SecurityDescriptor;
                  tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>((volatile signed __int32 **)&hMem);
                  v41 = *((_QWORD *)this + 17);
                  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                (volatile signed __int32 **)&pv,
                                (volatile signed __int32 **)&hMem)
                  + 290) = v41 != 0;
                  tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>((volatile signed __int32 **)&hMem);
                  LOBYTE(v41) = *((_BYTE *)this + 792);
                  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                (volatile signed __int32 **)&pv,
                                (volatile signed __int32 **)&hMem)
                  + 291) = v41;
                  tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>((volatile signed __int32 **)&hMem);
                  v20 = (const struct _GUID *)pv;
                  if ( pv )
                  {
                    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)pv + 8);
                  }
                }
                if ( SecurityDescriptor >= 0 )
                {
                  goto LABEL_93;
                }
                goto LABEL_91;
              }
              LocalFree(hMem);
            }
            v23 = v22;
          }
          else
          {
            SecurityDescriptor = -2147024882;
            v23 = 0LL;
          }
          operator delete(v23);
        }
        v19 = v18;
      }
      else
      {
        SecurityDescriptor = -2147024882;
        v19 = 0LL;
      }
      operator delete(v19);
    }
  }
  operator delete(Block[0]);
LABEL_91:
  if ( *((_QWORD *)this + 17) )
  {
    CServiceModule::ServiceMainEnd(this);
  }
LABEL_93:
  v42 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x8Fu,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
    v42 = WPP_GLOBAL_Control;
  }
  v43 = *(_QWORD *)v42[3].Data4;
  if ( v43 )
  {
    PrivateTraceEvent(v20, 1553, v43, 2);
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    LODWORD(v53[0]) = *((_DWORD *)this + 21);
    LODWORD(hMem) = SecurityDescriptor;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v44,
      byte_1800413CA,
      v45,
      v46,
      (__int64)&hMem,
      (__int64)v53);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>((volatile signed __int32 **)&pv);
  return SecurityDescriptor >= 0;
}
