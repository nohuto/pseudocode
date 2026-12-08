/*
 * XREFs of ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_s
 */

__int64 __fastcall CServiceModule::_ShutdownCoreMessagingThread(CServiceModule *this)
{
  HANDLE *v1; // rsi
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  DWORD v6; // eax
  const char *v8; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (HANDLE *)((char *)this + 664);
  if ( *((_QWORD *)this + 83) && *v1 != (HANDLE)-1LL )
  {
    v3 = *((_QWORD *)this + 84);
    if ( v3 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 240LL))(v3);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 4178LL, v5, (const char *)(unsigned int)v4);
      }
    }
    v6 = WaitForSingleObject(*v1, 0xBB8u);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x1056,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      (const char *)0x80070102LL,
      v6 != 0,
      (unsigned __int64)"tabsvc: CoreMessaging thread did not exit within timeout during shutdown",
      v8);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v1,
      0LL);
    *((_BYTE *)this + 776) = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0xA3u,
        (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        "PENSERVICE_CServiceModule::_ShutdownCoreMessagingThread");
    }
  }
  return 0LL;
}
