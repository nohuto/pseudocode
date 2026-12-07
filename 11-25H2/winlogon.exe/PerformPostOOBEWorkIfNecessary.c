/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     ??$PublishWNFOOBECompleteState@AEAJ@WinlogonProvider@@SAXAEAJ@Z
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?EnterPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ
 *     ?ExitPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ
 *     ?InitializeDeviceEncryption@CSession@@QEAAXXZ
 *     ?InitializeDeviceEncryption@WinlogonProvider@@SAXXZ
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z
 *     ?IsOOBEWnfPublishedExternally@@YA_NXZ
 *     ?NotDefaultUserOrAuditModeSoCheckIfOOBEComplete@WinlogonProvider@@SAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SkipPostOOBEWorkBecauseUserIsAbsent@WinlogonProvider@@SAXXZ
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ
 *     ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     RegExists
 *     RegGetDword
 *     WLGetTSActivityId
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  const unsigned __int16 *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r9
  CSession *v7; // rcx
  unsigned int v8; // r9d
  HKEY v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  char v12[4]; // [rsp+30h] [rbp-30h] BYREF
  NTSTATUS Buffer; // [rsp+34h] [rbp-2Ch] BYREF
  int v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  GUID v16; // [rsp+48h] [rbp-18h] BYREF

  WinlogonProvider::EnterPerformPostOOBEWorkIfNecessaryFunction();
  v3 = *((_QWORD *)a1 + 4);
  if ( v3 )
  {
    if ( !wil::is_default_system_managed_account(*(LPCWCH *)(v3 + 88), v2)
      && (!(unsigned int)RegExists(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", L"AuditBoot")
       || !(unsigned int)RegGetDword(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", v4))
      && !(unsigned int)RegExists(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0LL) )
    {
      WinlogonProvider::NotDefaultUserOrAuditModeSoCheckIfOOBEComplete();
      v14 = 0;
      v12[0] = 0;
      wil::wnf_query_nothrow<int>(v5, v12, &v14, v6);
      if ( !v14 )
      {
        WinlogonProvider::InitializeDeviceEncryption();
        CSession::InitializeDeviceEncryption(v7);
        Buffer = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"ContinueOobeInEnduserSession",
          v8,
          &Buffer);
        if ( (!Buffer || !WillUserRunOobeEnduserSession(a1)) && !IsOOBEWnfPublishedExternally(v9) )
        {
          StopOobeLoggingElevatedOperations();
          Buffer = STATUS_WAIT_1;
          Buffer = RtlPublishWnfStateData(WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
          v16 = 0LL;
          WLGetTSActivityId(&v16);
          if ( (unsigned int)dword_1400E0740 > 5 && tlgKeywordOn((__int64)&dword_1400E0740, 0x800000000000LL) )
          {
            v15 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              v10,
              byte_1400CCEBA,
              &v16,
              v11,
              (__int64)&v15);
          }
          WinlogonProvider::PublishWNFOOBECompleteState<long &>(&Buffer);
          WinlogonProvider::ExitPerformPostOOBEWorkIfNecessaryFunction();
        }
      }
    }
  }
  else
  {
    WinlogonProvider::SkipPostOOBEWorkBecauseUserIsAbsent();
  }
}
