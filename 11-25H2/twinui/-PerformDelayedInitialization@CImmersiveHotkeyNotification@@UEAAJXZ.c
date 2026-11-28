/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x180220BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250CC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ @ 0x1800CDDE8 (-ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ @ 0x180220618 (-IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(CImmersiveHotkeyNotification *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  CloudPCHelpers *v4; // rcx
  int v5; // eax
  int PolicyInt; // eax
  unsigned int v7; // edi
  _OWORD *v8; // rsi
  _OWORD *v9; // rsi
  void **v10; // rax
  HRESULT v11; // edi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  void *ppvOut; // [rsp+38h] [rbp-D0h] BYREF
  void *v17[2]; // [rsp+40h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  memset_0(&v17[1], 0, 0x260uLL);
  v2 = 0;
  if ( CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v4, v3) )
  {
    v5 = 0;
  }
  else
  {
    LODWORD(ppvOut) = 0;
    PolicyInt = PolicyManager_GetPolicyInt(L"CloudDesktop", L"BootToCloudMode", &ppvOut);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA9,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)(unsigned int)PolicyInt);
    v5 = (int)ppvOut;
  }
  v7 = 0;
  if ( v5 == 1 )
  {
    v8 = &unk_180435F90;
    do
    {
      if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_180435F90
                                                                                     + 24 * (int)v7)) )
        *(_OWORD *)&v17[2 * v2++ + 1] = *v8;
      ++v7;
      v8 = (_OWORD *)((char *)v8 + 24);
    }
    while ( v7 < 8 );
  }
  else
  {
    v9 = &unk_1803EA550;
    do
    {
      if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_1803EA550
                                                                                     + 24 * (int)v7)) )
        *(_OWORD *)&v17[2 * v2++ + 1] = *v9;
      ++v7;
      v9 = (_OWORD *)((char *)v9 + 24);
    }
    while ( v7 < 0x26 );
  }
  if ( v2 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v10 = CWRLObjectWithGITSite::SiteUnk((CImmersiveHotkeyNotification *)((char *)this - 40), v17);
    v11 = IUnknown_QueryService(
            (IUnknown *)*v10,
            &IID_IImmersiveWindowMessageService,
            &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
            &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v17);
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 412LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return (unsigned int)v11;
    }
    v14 = (*(__int64 (__fastcall **)(void *, _QWORD, void **, unsigned __int64, char *))(*(_QWORD *)ppvOut + 56LL))(
            ppvOut,
            v2,
            &v17[1],
            ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveHotkeyNotification *)40),
            (char *)this + 112);
    v11 = v14;
    if ( v14 < 0 )
    {
      v12 = (unsigned int)v14;
      v13 = 417LL;
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0LL;
}
