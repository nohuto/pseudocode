/*
 * XREFs of ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_s
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CServiceModule::_ShutdownCoreMessagingThread(CServiceModule *this)
{
  int v2; // eax
  __int64 v3; // r8
  DWORD v4; // eax
  const char *v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+58h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  _InterlockedExchange((volatile __int32 *)this + 210, 1);
  if ( ((*((_QWORD *)this + 88) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v8 = 0LL;
    AcquireSRWLockShared((PSRWLOCK)this + 90);
    v9 = (RTL_SRWLOCK *)((char *)this + 720);
    wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::operator=(&v8, (__int64 *)this + 91);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
    if ( v8 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 240LL))(v8);
      if ( v2 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 4713LL, v3, (const char *)(unsigned int)v2);
      }
    }
    v4 = WaitForSingleObject(*((HANDLE *)this + 88), 0xBB8u);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x126D,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      (const char *)0x80070102LL,
      v4 != 0,
      (bool)"tabsvc: CoreMessaging thread did not exit within timeout during shutdown",
      v6);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 88,
      0LL);
    _InterlockedExchange((volatile __int32 *)this + 209, 0);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0xA3u,
        (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
        "PENSERVICE_CServiceModule::_ShutdownCoreMessagingThread");
    }
    wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>(&v8);
  }
  return 0LL;
}
