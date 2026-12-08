/*
 * XREFs of ?RaiseUiaNotificationForWindowArrangement@HotkeyHandler@@AEAAXPEAUHWND__@@I@Z
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     ?HandleSnapHotKeyNarratorAnnouncements@HotkeyHandler@@UEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseSnapHotkeyResultsUiaNotification@SnapAccessibilityHelpers@@YAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall HotkeyHandler::RaiseUiaNotificationForWindowArrangement(
        HotkeyHandler *this,
        HWND a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, HWND, ApplicationViewHelpers **); // rbx
  unsigned __int16 **v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int16 *v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  const OLECHAR *v16[3]; // [rsp+38h] [rbp-18h] BYREF
  ApplicationViewHelpers *v17; // [rsp+88h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( UiaClientsAreListening() )
  {
    v17 = 0LL;
    v7 = *((_QWORD *)this + 7);
    v8 = *(int (__fastcall **)(__int64, HWND, ApplicationViewHelpers **))(*(_QWORD *)v7 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
    if ( v8(v7, a2, &v17) >= 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      if ( (int)ApplicationViewHelpers::GetViewTitle(
                  (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v17,
                  &v13,
                  v9) >= 0 )
      {
        memset(v16, 0, sizeof(v16));
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (__int64)v16,
                    (HMODULE)&_ImageBase,
                    a3,
                    v13) >= 0 )
        {
          SnapAccessibilityHelpers::RaiseSnapHotkeyResultsUiaNotification(v16, v10, v11, v12);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  }
}
