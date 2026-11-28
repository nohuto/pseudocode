/*
 * XREFs of ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ @ 0x18002B4D4
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012830 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800167EC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180016B84 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C8EC (--1-$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18001D028 (--4-$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18002208C (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800295B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002C214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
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
        wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x1269, v3, (const char *)(unsigned int)v2);
    }
    v4 = WaitForSingleObject(*((HANDLE *)this + 88), 0xBB8u);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x126D,
      (int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      (const char *)0x80070102LL,
      v4 != 0,
      (bool)"tabsvc: CoreMessaging thread did not exit within timeout during shutdown",
      v6);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 88,
      0LL);
    _InterlockedExchange((volatile __int32 *)this + 209, 0);
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        163LL,
        &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
        "PENSERVICE_CServiceModule::_ShutdownCoreMessagingThread");
    wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>(&v8);
  }
  return 0LL;
}
