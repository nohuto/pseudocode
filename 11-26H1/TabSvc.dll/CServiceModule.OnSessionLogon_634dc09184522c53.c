/*
 * XREFs of ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z
 *     ?IsWizardOnlyAccount@@YA_NPEBG@Z
 *     __security_check_cookie
 *     WPP_SF_s
 *     WPP_SF_sd
 */

// Hidden C++ exception states: #wind=2
void __fastcall CServiceModule::OnSessionLogon(CServiceModule *this, ULONG a2, char a3)
{
  const char *v6; // r9
  struct CPenSession *v7; // rax
  struct CPenSession *v8; // rbx
  ULONG UserDataCount; // [rsp+20h] [rbp-49h]
  HLOCAL hMem; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v11[2]; // [rsp+38h] [rbp-31h] BYREF
  HANDLE phToken; // [rsp+40h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-11h] BYREF
  void *v15; // [rsp+68h] [rbp-1h]
  int v16; // [rsp+70h] [rbp+7h]
  int v17; // [rsp+74h] [rbp+Bh]
  _DWORD *v18; // [rsp+78h] [rbp+Fh]
  __int64 v19; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2240LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      v6);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x6Au,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  }
  if ( (unsigned int)dword_1800491A8 > 5
    && (qword_1800491B8 & 0x4000000) != 0
    && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
  {
    v11[0] = a2;
    v18 = v11;
    v19 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x4000000LL;
    UserData.Ptr = (ULONGLONG)off_1800491B0;
    UserData.Size = *(unsigned __int16 *)off_1800491B0;
    UserData.Reserved = 2;
    v15 = &unk_180041DC3;
    v16 = 53;
    v17 = 1;
    v11[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  hMem = 0LL;
  phToken = 0LL;
  if ( WTSQueryUserToken(a2, &phToken) )
  {
    hMem = 0LL;
    GetLogonSessionSid(phToken, (LPWSTR *)&hMem);
  }
  if ( IsWizardOnlyAccount((const unsigned __int16 *)hMem) || !a3 || !CServiceModule::_DelayStartTabtip(this, a2) )
  {
    v7 = CServiceModule::EnsurePenSession(this, a2);
    v8 = v7;
    if ( v7 && *((_BYTE *)v7 + 18) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        UserDataCount = *((_DWORD *)v7 + 3);
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0x6Bu,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::OnSessionLogon");
      }
      CServiceModule::_RemovePenProcessesWorker(this, 1, 40, *((_DWORD *)v8 + 3));
      *((_BYTE *)v8 + 18) = 0;
    }
    CServiceModule::_StartPenProcessesWorker(this, a2, 0LL, 0, UserDataCount, 0);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x6Cu,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  }
  if ( hMem )
  {
    LocalFree(hMem);
  }
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(phToken);
  }
}
