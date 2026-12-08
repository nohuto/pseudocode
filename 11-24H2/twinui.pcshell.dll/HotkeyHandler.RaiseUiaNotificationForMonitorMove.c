/*
 * XREFs of ?RaiseUiaNotificationForMonitorMove@HotkeyHandler@@AEAAXPEAUHWND__@@IUIntendedHotKeySnapInfo@1@@Z
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     ?HandleSnapHotKeyNarratorAnnouncements@HotkeyHandler@@UEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??0MonitorIDFinder@SnapAccessibilityHelpers@@QEAA@XZ
 *     ??1IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?BuildMonitorUIIDListString@SnapAccessibilityHelpers@@YA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV?$vector@IV?$allocator@I@std@@@std@@@Z
 *     ?GetUIIDs@MonitorIDFinder@SnapAccessibilityHelpers@@QEBA?AV?$vector@IV?$allocator@I@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseSnapHotkeyResultsUiaNotification@SnapAccessibilityHelpers@@YAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$_Optional_destruct_base@UMonitorIDFinder@SnapAccessibilityHelpers@@$0A@@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall HotkeyHandler::RaiseUiaNotificationForMonitorMove(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, __int64, ApplicationViewHelpers **); // rbx
  __int64 v10; // r9
  unsigned __int16 **v11; // r8
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  ApplicationViewHelpers *v17; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-31h] BYREF
  __int64 v19; // [rsp+48h] [rbp-29h]
  __int64 v20; // [rsp+50h] [rbp-21h]
  unsigned int *v21; // [rsp+58h] [rbp-19h] BYREF
  __int128 v22; // [rsp+60h] [rbp-11h]
  const OLECHAR *v23[3]; // [rsp+70h] [rbp-1h] BYREF
  _QWORD v24[4]; // [rsp+88h] [rbp+17h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( UiaClientsAreListening() )
  {
    v17 = 0LL;
    v8 = *(_QWORD *)(a1 + 56);
    v9 = *(int (__fastcall **)(__int64, __int64, ApplicationViewHelpers **))(*(_QWORD *)v8 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
    if ( v9(v8, a2, &v17) >= 0 && *(_DWORD *)(a4 + 28) )
    {
      if ( !*(_BYTE *)(a1 + 504) )
      {
        std::_Optional_destruct_base<SnapAccessibilityHelpers::MonitorIDFinder,0>::reset(a1 + 464);
        SnapAccessibilityHelpers::MonitorIDFinder::MonitorIDFinder((SnapAccessibilityHelpers::MonitorIDFinder *)(a1 + 464));
        *(_BYTE *)(a1 + 504) = 1;
      }
      SnapAccessibilityHelpers::MonitorIDFinder::GetUIIDs(
        (__int64 *)(a1 + 464),
        (__int64)&v21,
        *(_QWORD *)(a4 + 48),
        v10);
      if ( v21 == (unsigned int *)v22 )
      {
        if ( v21 )
        {
          std::_Deallocate<16,0>(
            v21,
            (const struct std::nothrow_t *)((*((_QWORD *)&v22 + 1) - (_QWORD)v21) & 0xFFFFFFFFFFFFFFFCuLL));
          v21 = 0LL;
          v22 = 0LL;
        }
      }
      else
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        if ( (int)ApplicationViewHelpers::GetViewTitle(
                    (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v17,
                    &v18,
                    v11) >= 0 )
        {
          SnapAccessibilityHelpers::BuildMonitorUIIDListString(v24, &v21, v12, v13);
          memset(v23, 0, sizeof(v23));
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      (__int64)v23,
                      (HMODULE)&_ImageBase,
                      a3,
                      v18,
                      v24[0]) >= 0 )
          {
            SnapAccessibilityHelpers::RaiseSnapHotkeyResultsUiaNotification(v23, v14, v15, v16);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        if ( v21 )
        {
          std::_Deallocate<16,0>(
            v21,
            (const struct std::nothrow_t *)((*((_QWORD *)&v22 + 1) - (_QWORD)v21) & 0xFFFFFFFFFFFFFFFCuLL));
        }
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  }
  HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)a4);
}
