/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  CloudPCHelpers *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  int PolicyInt; // eax
  unsigned int v9; // edi
  _OWORD *v10; // rsi
  _OWORD *v11; // rsi
  void **v12; // rax
  HRESULT v13; // edi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  void *ppvOut; // [rsp+38h] [rbp-D0h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  memset_0(&v19[1], 0, 0x260uLL);
  v2 = 0;
  if ( CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v4, v3, v5, v6) )
  {
    v7 = 0;
  }
  else
  {
    LODWORD(ppvOut) = 0;
    PolicyInt = PolicyManager_GetPolicyInt((__int64)L"CloudDesktop", (__int64)L"BootToCloudMode", (__int64)&ppvOut);
    if ( PolicyInt < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        169LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)(unsigned int)PolicyInt);
    }
    v7 = (int)ppvOut;
  }
  v9 = 0;
  if ( v7 == 1 )
  {
    v10 = &unk_180435F90;
    do
    {
      if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_180435F90
                                                                                     + 24 * (int)v9)) )
      {
        *(_OWORD *)&v19[2 * v2++ + 1] = *v10;
      }
      ++v9;
      v10 = (_OWORD *)((char *)v10 + 24);
    }
    while ( v9 < 8 );
  }
  else
  {
    v11 = &unk_1803EA550;
    do
    {
      if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_1803EA550
                                                                                     + 24 * (int)v9)) )
      {
        *(_OWORD *)&v19[2 * v2++ + 1] = *v11;
      }
      ++v9;
      v11 = (_OWORD *)((char *)v11 + 24);
    }
    while ( v9 < 0x26 );
  }
  if ( v2 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v12 = CWRLObjectWithGITSite::SiteUnk(this - 5, v19);
    v13 = IUnknown_QueryService(
            (IUnknown *)*v12,
            &IID_IImmersiveWindowMessageService,
            &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
            &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v19);
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 412LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return (unsigned int)v13;
    }
    v16 = (*(__int64 (__fastcall **)(void *, _QWORD, void **, unsigned __int64, RTL_SRWLOCK *))(*(_QWORD *)ppvOut + 56LL))(
            ppvOut,
            v2,
            &v19[1],
            (unsigned __int64)&this[8] & -(__int64)(this != (RTL_SRWLOCK *)40),
            this + 14);
    v13 = v16;
    if ( v16 < 0 )
    {
      v14 = (unsigned int)v16;
      v15 = 417LL;
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0LL;
}
