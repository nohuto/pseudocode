/*
 * XREFs of ?Invoke@LaunchDeviceManagerAction@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003F940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::LaunchDeviceManagerAction::Invoke(
        SystemSettings::Accessibility::LaunchDeviceManagerAction *this,
        HWND a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  HRESULT v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *pUnk; // [rsp+50h] [rbp+18h] BYREF

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &CLSID_OpenControlPanel,
               0LL,
               0x800004u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)&pUnk);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    v5 = CoAllowSetForegroundWindow(pUnk, 0LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v5);
    Instance = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, _QWORD, _QWORD))pUnk->__vftable[1].QueryInterface)(
                 pUnk,
                 L"Microsoft.DeviceManager",
                 0LL,
                 0LL);
    v3 = Instance;
    if ( Instance >= 0 )
    {
      v3 = 0;
      goto LABEL_9;
    }
    v4 = 3214LL;
  }
  else
  {
    v4 = 3212LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v3;
}
