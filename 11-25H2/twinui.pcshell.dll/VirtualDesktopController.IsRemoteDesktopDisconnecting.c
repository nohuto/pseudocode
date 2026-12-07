/*
 * XREFs of ?IsRemoteDesktopDisconnecting@VirtualDesktopController@@UEAAJPEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall VirtualDesktopController::IsRemoteDesktopDisconnecting(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, __int64 *),
        unsigned __int8 *a3,
        __int64 a4)
{
  __int64 (__fastcall **v7)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, __int64 *); // rax
  int v8; // eax
  int v9; // ebx
  __int64 *v11; // rax
  __int64 v12; // rbx
  int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 *Ptr; // rcx
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-50h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v22[4]; // [rsp+40h] [rbp-40h] BYREF
  GUID v23; // [rsp+50h] [rbp-30h] BYREF
  GUID v24; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, this + 14);
  v7 = *a2;
  v19 = 0LL;
  v8 = (*v7)(
         (struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *)a2,
         &GUID_ead341c8_6a95_4b6a_9e8f_37d7170f85f2,
         &v19);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      525LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
      (const char *)(unsigned int)v8);
LABEL_3:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return (unsigned int)v9;
  }
  v20 = 0LL;
  v11 = (__int64 *)(*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v19 + 24LL))(v19, &v24);
  wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
    (__int64 *)&v20,
    v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v18 = 0LL;
  v12 = (__int64)v20;
  v13 = (**v20)(v20, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v18);
  if ( v13 < 0 )
  {
    v14 = 530LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
      (const char *)(unsigned int)v13);
    if ( v18 )
    {
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v18);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return (unsigned int)v13;
  }
  v22[0] = 0;
  v13 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v18 + 56LL))(v18, v22);
  if ( v13 < 0 )
  {
    v14 = 532LL;
    goto LABEL_8;
  }
  if ( v22[0] )
  {
    v24 = GUID_NULL;
    v9 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v12 + 32LL))(v12, &v24);
    if ( v9 < 0 )
    {
      v15 = 537LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
        (const char *)(unsigned int)v9);
      if ( v18 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v18);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
      goto LABEL_3;
    }
    Ptr = (__int64 *)this[15].Ptr;
    v17 = *Ptr;
    v23 = v24;
    v9 = (*(__int64 (__fastcall **)(__int64 *, GUID *, unsigned __int8 *))(v17 + 216))(Ptr, &v23, a3);
    if ( v9 < 0 )
    {
      v15 = 538LL;
      goto LABEL_18;
    }
  }
  else
  {
    *a3 = 0;
  }
  if ( v18 )
  {
    winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v18);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 0LL;
}
