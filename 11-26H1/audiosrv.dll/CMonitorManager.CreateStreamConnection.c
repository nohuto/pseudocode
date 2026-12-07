/*
 * XREFs of ?CreateStreamConnection@CMonitorManager@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAUStreamConnectionSettings@@AEAV?$shared_ptr@VCStreamConnection@@@3@@Z
 * Callers:
 *     ?CreateStreamConnection@CStreamConnectionManagerImpl@@UEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAUStreamConnectionSettings@@AEAV?$shared_ptr@VCStreamConnection@@@3@@Z
 * Callees:
 *     ??$?0$0DD@@StringReference@Internal@Windows@@QEAA@AEAY0DD@$$CBG@Z
 *     ??0CStreamConnectionImpl@CMonitorManager@@QEAA@V?$ComPtr@VCMonitorManager@@@WRL@Microsoft@@V?$ComPtr@VCaptureMonitor@CMonitorManager@@@34@@Z
 *     ??1?$_Temporary_owner@VCStreamConnectionImpl@CMonitorManager@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioPumpDspResourceTrackerToken@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateMonitor@CMonitorManager@@AEAAJPEBG0PEAUStreamConnectionSettings@@_NPEAUICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@PEAPEAVCaptureMonitor@1@@Z
 *     ?GetCapabilityUsageSession@@YAJPEAPEAUICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@@Z
 *     ?HasMicrophoneAccess@@YAJPEA_N@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CMonitorManager::CreateStreamConnection(
        CMonitorManager *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct StreamConnectionSettings *a4,
        __int64 *a5)
{
  std::_Ref_count_base *v9; // rcx
  unsigned __int32 v10; // eax
  const unsigned __int16 *v11; // rdx
  __int64 result; // rax
  __int64 *v13; // rax
  int ActivationFactory; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  int v17; // eax
  int CapabilityUsageSession; // eax
  int v19; // eax
  CMonitorManager **v20; // rbx
  const char *v21; // r9
  struct CMonitorManager::CaptureMonitor *v22; // rcx
  __int64 v23; // rdi
  _DWORD *v24; // rax
  _DWORD *v25; // rbx
  std::_Ref_count_base *v26; // rcx
  const char *v27; // r9
  DWORD dwAuthnLevel; // [rsp+20h] [rbp-A8h]
  bool v29; // [rsp+40h] [rbp-88h] BYREF
  IUnknown *pProxy; // [rsp+48h] [rbp-80h] BYREF
  CMonitorManager **v31; // [rsp+50h] [rbp-78h] BYREF
  struct CMonitorManager::CaptureMonitor *v32; // [rsp+58h] [rbp-70h] BYREF
  struct CMonitorManager::CaptureMonitor *v33; // [rsp+60h] [rbp-68h] BYREF
  HSTRING string; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *a5 = 0LL;
  v9 = (std::_Ref_count_base *)a5[1];
  a5[1] = 0LL;
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  v29 = 0;
  v10 = RpcImpersonateClient(0LL);
  if ( v10 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             239LL,
             (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
             (const char *)v10);
  }
  BYTE1(v32) = 1;
  pProxy = 0LL;
  v13 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[51])v11);
  ActivationFactory = RoGetActivationFactory(
                        *v13,
                        (__int64)&GUID_518f3880_4e5c_4524_ab03_cd01336b2178,
                        (__int64)&pProxy);
  v15 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v16 = 245LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)&pProxy);
    RpcRevertToSelf();
    return v15;
  }
  ActivationFactory = CoSetProxyBlanket(
                        pProxy,
                        0xFFFFFFFF,
                        0xFFFFFFFF,
                        (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
                        0,
                        3u,
                        (RPC_AUTH_IDENTITY_HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        0x40u);
  v15 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v16 = 254LL;
    goto LABEL_9;
  }
  v17 = HasMicrophoneAccess(&v29);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      256LL,
      (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
      (const char *)(unsigned int)v17);
  }
  wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)&pProxy);
  RpcRevertToSelf();
  if ( !v29 )
  {
    return 2289827958LL;
  }
  pProxy = 0LL;
  CapabilityUsageSession = GetCapabilityUsageSession((struct Windows::Internal::CapabilityAccess::Management::ICapabilityUsageSession **)&pProxy);
  v15 = CapabilityUsageSession;
  if ( CapabilityUsageSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      263LL,
      (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
      (const char *)(unsigned int)CapabilityUsageSession);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&pProxy);
    return v15;
  }
  v32 = 0LL;
  if ( *((_QWORD *)a3 + 3) > 7uLL )
  {
    a3 = *(unsigned __int16 **)a3;
  }
  if ( *((_QWORD *)a2 + 3) > 7uLL )
  {
    a2 = *(unsigned __int16 **)a2;
  }
  try
  {
    v19 = CMonitorManager::CreateMonitor(
            this,
            a2,
            a3,
            a4,
            1,
            (struct Windows::Internal::CapabilityAccess::Management::ICapabilityUsageSession *)pProxy,
            &v32);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        268LL,
        (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
        (const char *)(unsigned int)v19,
        dwAuthnLevel);
    }
    v20 = (CMonitorManager **)operator new[](0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v31 = v20;
    if ( v20 )
    {
      v22 = v32;
      v32 = 0LL;
      v33 = v22;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v33);
      v31 = (CMonitorManager **)this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v31);
      v23 = CMonitorManager::CStreamConnectionImpl::CStreamConnectionImpl((__int64)v20, (__int64 *)&v31, &v33);
    }
    else
    {
      v23 = 0LL;
    }
    if ( !v23 )
    {
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        270LL,
        (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
        v21);
    }
    v24 = operator new(0x18uLL);
    v25 = v24;
    if ( v24 )
    {
      v24[2] = 1;
      v24[3] = 1;
      *(_QWORD *)v24 = &std::_Ref_count<CMonitorManager::CStreamConnectionImpl>::`vftable';
      *((_QWORD *)v24 + 2) = v23;
    }
    else
    {
      v25 = 0LL;
    }
    v31 = 0LL;
    std::_Temporary_owner<CMonitorManager::CStreamConnectionImpl>::~_Temporary_owner<CMonitorManager::CStreamConnectionImpl>(&v31);
    *a5 = v23;
    v26 = (std::_Ref_count_base *)a5[1];
    a5[1] = (__int64)v25;
    if ( v26 )
    {
      std::_Ref_count_base::_Decref(v26);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v32);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&pProxy);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v32) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x112,
                     (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
                     v27);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&pProxy);
    return (unsigned int)v32;
  }
  return result;
}
