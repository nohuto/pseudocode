/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005695C
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14002D760 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140055F1C (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 * Callees:
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x140015C80 (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14003ADEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     RegExists @ 0x14003C070 (RegExists.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1400430F4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?EnterPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ @ 0x140055794 (-EnterPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ.c)
 *     ?IsOOBEWnfPublishedExternally@@YA_NXZ @ 0x140055C8C (-IsOOBEWnfPublishedExternally@@YA_NXZ.c)
 *     ?NotDefaultUserOrAuditModeSoCheckIfOOBEComplete@WinlogonProvider@@SAXXZ @ 0x140055D8C (-NotDefaultUserOrAuditModeSoCheckIfOOBEComplete@WinlogonProvider@@SAXXZ.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x14006B9B0 (WLGetTSActivityId.c)
 *     ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140085D1C (-WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$PublishWNFOOBECompleteState@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x14008E4EC (--$PublishWNFOOBECompleteState@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x14008EAA4 (--$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?ExitPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ @ 0x14008F3AC (-ExitPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ.c)
 *     ?InitializeDeviceEncryption@CSession@@QEAAXXZ @ 0x14008FE5C (-InitializeDeviceEncryption@CSession@@QEAAXXZ.c)
 *     ?InitializeDeviceEncryption@WinlogonProvider@@SAXXZ @ 0x14008FFF0 (-InitializeDeviceEncryption@WinlogonProvider@@SAXXZ.c)
 *     ?SkipPostOOBEWorkBecauseUserIsAbsent@WinlogonProvider@@SAXXZ @ 0x140090798 (-SkipPostOOBEWorkBecauseUserIsAbsent@WinlogonProvider@@SAXXZ.c)
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ @ 0x14009081C (-StopOobeLoggingElevatedOperations@@YAXXZ.c)
 *     RegGetDword @ 0x1400A684C (RegGetDword.c)
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  const unsigned __int16 *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  CSession *v5; // rcx
  unsigned int v6; // r9d
  HKEY v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  _BYTE v10[4]; // [rsp+30h] [rbp-30h] BYREF
  NTSTATUS Buffer; // [rsp+34h] [rbp-2Ch] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  GUID v14; // [rsp+48h] [rbp-18h] BYREF

  WinlogonProvider::EnterPerformPostOOBEWorkIfNecessaryFunction();
  v3 = *((_QWORD *)a1 + 4);
  if ( v3 )
  {
    if ( !wil::is_default_system_managed_account(*(LPCWCH *)(v3 + 88), v2)
      && (!(unsigned int)RegExists(HKEY_LOCAL_MACHINE, (const WCHAR *)L"System\\Setup\\Status", L"AuditBoot")
       || !(unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status"))
      && !(unsigned int)RegExists(HKEY_LOCAL_MACHINE, (const WCHAR *)L"System\\Setup\\Status\\AuditBootVolatile", 0LL) )
    {
      WinlogonProvider::NotDefaultUserOrAuditModeSoCheckIfOOBEComplete();
      v12 = 0;
      v10[0] = 0;
      wil::wnf_query_nothrow<int>(v4, v10, &v12);
      if ( !v12 )
      {
        WinlogonProvider::InitializeDeviceEncryption();
        CSession::InitializeDeviceEncryption(v5);
        Buffer = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          (const WCHAR *)L"ContinueOobeInEnduserSession",
          v6,
          &Buffer);
        if ( (!Buffer || !WillUserRunOobeEnduserSession(a1)) && !IsOOBEWnfPublishedExternally(v7) )
        {
          StopOobeLoggingElevatedOperations();
          Buffer = 1;
          Buffer = RtlPublishWnfStateData(WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
          v14 = 0LL;
          WLGetTSActivityId(&v14);
          if ( (unsigned int)dword_1400E1740 > 5 && tlgKeywordOn((__int64)&dword_1400E1740, 0x800000000000LL) )
          {
            v13 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              v8,
              byte_1400CDF12,
              &v14,
              v9,
              (__int64)&v13);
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
