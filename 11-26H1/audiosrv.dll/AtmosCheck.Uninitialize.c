/*
 * XREFs of ?Uninitialize@AtmosCheck@@QEAAXXZ
 * Callers:
 *     ??1AtmosCheck@@UEAA@XZ
 *     ?FreeAtmosCheck@CSpatialAudioTech@@KAXXZ
 *     ?Terminate@CAudioSrv@@UEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelGracePeriodTimer@AtmosCheck@@AEAAXXZ
 *     ?CancelLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     ?close_and_wait@operation_guard@wil@@QEAAXXZ
 *     ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UninitializeAppServiceMode@AtmosCheck@@AEAAXXZ
 *     ?UnregisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?UnregisterFromShellReadyNotifications@AtmosCheck@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AtmosCheck::Uninitialize(AtmosCheck *this)
{
  bool v2; // zf
  DWORD *v3; // rsi
  DWORD *i; // rdi
  HRESULT v5; // eax
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  const char *v10; // r9
  HKEY v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash>::GetImpl'::`2'::impl) )
  {
    wil::operation_guard::close_and_wait((AtmosCheck *)((char *)this + 192));
  }
  v2 = *((_BYTE *)this + 249) == 0;
  *((_BYTE *)this + 784) = 1;
  *((_BYTE *)this + 100) = 0;
  if ( !v2 )
  {
    v3 = (DWORD *)*((_QWORD *)this + 96);
    for ( i = (DWORD *)*((_QWORD *)this + 95); i != v3; ++i )
    {
      v5 = CoCancelCall(*i, 0);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          162LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)v5);
      }
    }
  }
  if ( *((_BYTE *)this + 97) )
  {
    AtmosCheck::UnregisterFromShellReadyNotifications((wil::details **)this);
    if ( AtmosCheck::IsRunningOnXbox(this) )
    {
      v6 = *((_QWORD *)this + 35);
      if ( v6 && *((_QWORD *)this + 36) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 35) + 80LL))(
          *((_QWORD *)this + 35),
          *((_QWORD *)this + 36));
        *((_QWORD *)this + 36) = 0LL;
      }
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 35);
    }
    AtmosCheck::UninitializeAppServiceMode((char *)this);
    v7 = (void *)*((_QWORD *)this + 14);
    if ( v7 )
    {
      UnregisterWaitEx(v7, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 14) = 0LL;
    }
    v8 = (void *)*((_QWORD *)this + 13);
    if ( v8 )
    {
      CloseHandle(v8);
      *((_QWORD *)this + 13) = 0LL;
    }
    AtmosCheck::CancelLicenseRefreshTimer(this);
    AtmosCheck::CancelGracePeriodTimer(this);
  }
  if ( *((_QWORD *)this + 17) )
  {
    v9 = (void *)*((_QWORD *)this + 16);
    if ( v9 )
    {
      if ( !UnregisterWaitEx(v9, (HANDLE)0xFFFFFFFFFFFFFFFFLL) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xC5,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          v10);
      }
      *((_QWORD *)this + 16) = 0LL;
    }
    CloseHandle(*((HANDLE *)this + 17));
    *((_QWORD *)this + 17) = 0LL;
  }
  v11 = (HKEY)*((_QWORD *)this + 15);
  if ( v11 )
  {
    RegCloseKey(v11);
    *((_QWORD *)this + 15) = 0LL;
  }
  AtmosCheck::UnregisterAppDeploymentNotifications(this);
}
