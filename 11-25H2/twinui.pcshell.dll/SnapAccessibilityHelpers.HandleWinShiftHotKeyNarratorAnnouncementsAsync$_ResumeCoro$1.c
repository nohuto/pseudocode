/*
 * XREFs of SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_ResumeCoro$1
 * Callers:
 *     SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_InitCoro$2
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$create_instance@UIServiceProvider@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?BuildMonitorUIIDListString@SnapAccessibilityHelpers@@YA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV?$vector@IV?$allocator@I@std@@@std@@@Z
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z
 *     ?GetResourceForRegion@SnapAccessibilityHelpers@@YAIW4SnapRegion@@M_N@Z
 *     ?GetUIIDsForMonitor@SnapAccessibilityHelpers@@YA?AV?$vector@IV?$allocator@I@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseSnapHotkeyResultsUiaNotification@SnapAccessibilityHelpers@@YAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
void __fastcall SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync__ResumeCoro_1(
        char *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  _QWORD *v6; // r12
  __int64 *v7; // r13
  __int64 v8; // rbx
  __int64 *v9; // r15
  int (__fastcall *v10)(__int64, _QWORD, char *); // rbx
  SnapRectHelpers **v11; // r15
  __int64 v12; // rdi
  int (__fastcall *v13)(__int64, HMONITOR, char *); // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  unsigned int ResourceForRegion; // edi
  float v20; // xmm6_4
  int v21; // eax
  __int64 v22; // r9
  void **v23; // rbx
  unsigned __int16 **v24; // r8
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  HMONITOR v30; // [rsp+50h] [rbp-E8h]
  __int64 v31; // [rsp+70h] [rbp-C8h]

  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
    case 5:
      goto LABEL_32;
    case 2:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
        1u,
        0,
        a4);
      *((_WORD *)a1 + 4) = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v5, a1);
      return;
    case 4:
      if ( !UiaClientsAreListening() )
      {
        goto LABEL_32;
      }
      *((GUID *)a1 + 1) = CLSID_ImmersiveShell;
      v6 = a1 + 32;
      winrt::create_instance<IServiceProvider>((LPVOID *)a1 + 4, (const IID *)a1 + 1);
      v7 = (__int64 *)(a1 + 40);
      *((_QWORD *)a1 + 5) = 0LL;
      v8 = *((_QWORD *)a1 + 4);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)a1 + 5);
      if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             a1 + 40) < 0 )
      {
        goto LABEL_30;
      }
      v9 = (__int64 *)(a1 + 48);
      *((_QWORD *)a1 + 6) = 0LL;
      v31 = *v7;
      v10 = *(int (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)*v7 + 48LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)a1 + 6);
      if ( v10(v31, *(_QWORD *)(a1 + 161), a1 + 48) < 0 )
      {
        goto LABEL_29;
      }
      v30 = MonitorFromRect((LPCRECT)(a1 + 189), 0);
      v11 = (SnapRectHelpers **)(a1 + 56);
      *((_QWORD *)a1 + 7) = 0LL;
      if ( !v30 )
      {
        goto LABEL_28;
      }
      v12 = *(_QWORD *)(a1 + 209);
      v13 = *(int (__fastcall **)(__int64, HMONITOR, char *))(*(_QWORD *)v12 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 7);
      if ( v13(v12, v30, a1 + 56) < 0 )
      {
        goto LABEL_28;
      }
      v16 = *(_DWORD *)(a1 + 169);
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            if ( v18 == 1 )
            {
              v20 = (float)((*(_DWORD *)(a1 + 197) - *(_DWORD *)(a1 + 189))
                          * (*(_DWORD *)(a1 + 201) - *(_DWORD *)(a1 + 193)))
                  / (float)((*(_DWORD *)(a1 + 181) - *(_DWORD *)(a1 + 173))
                          * (*(_DWORD *)(a1 + 185) - *(_DWORD *)(a1 + 177)));
              v21 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(a1 + 189, *v11);
              ResourceForRegion = SnapAccessibilityHelpers::GetResourceForRegion(v21, v20, 1, v22);
            }
            else
            {
              ResourceForRegion = 15031;
            }
          }
          else
          {
            ResourceForRegion = 15003;
          }
        }
        else
        {
          ResourceForRegion = 15032;
        }
      }
      else
      {
        ResourceForRegion = 15033;
      }
      v23 = (void **)(a1 + 64);
      SnapAccessibilityHelpers::GetUIIDsForMonitor((__int64)(a1 + 64), (__int64)*v11, v14, v15);
      if ( *((_QWORD *)a1 + 8) == *((_QWORD *)a1 + 9) )
      {
        if ( *v23 )
        {
          std::_Deallocate<16,0>(
            *v23,
            (const struct std::nothrow_t *)((*((_QWORD *)a1 + 10) - (_QWORD)*v23) & 0xFFFFFFFFFFFFFFFCuLL));
          *v23 = 0LL;
          *((_QWORD *)a1 + 9) = 0LL;
          *((_QWORD *)a1 + 10) = 0LL;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 7);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)a1 + 6);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1 + 5);
        if ( *v6 )
        {
LABEL_31:
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 4);
        }
      }
      else
      {
        *((_QWORD *)a1 + 11) = 0LL;
        *((_QWORD *)a1 + 12) = 0LL;
        *((_QWORD *)a1 + 13) = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 88));
        *((_QWORD *)a1 + 12) = -1LL;
        *((_QWORD *)a1 + 13) = -1LL;
        if ( (int)ApplicationViewHelpers::GetViewTitle(
                    *((__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))a1 + 6),
                    (unsigned __int16 **)a1 + 11,
                    v24) >= 0 )
        {
          SnapAccessibilityHelpers::BuildMonitorUIIDListString((_QWORD *)a1 + 14, (unsigned int **)a1 + 8, v25, v26);
          *((_QWORD *)a1 + 17) = 0LL;
          *((_QWORD *)a1 + 18) = 0LL;
          *((_QWORD *)a1 + 19) = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      (__int64)(a1 + 136),
                      (HMODULE)&_ImageBase,
                      ResourceForRegion) >= 0 )
          {
            SnapAccessibilityHelpers::RaiseSnapHotkeyResultsUiaNotification((const OLECHAR **)a1 + 17, v27, v28, v29);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 136));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 112));
          v7 = (__int64 *)(a1 + 40);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 88));
        if ( *v23 )
        {
          std::_Deallocate<16,0>(
            *v23,
            (const struct std::nothrow_t *)((*((_QWORD *)a1 + 10) - (_QWORD)*v23) & 0xFFFFFFFFFFFFFFFCuLL));
        }
LABEL_28:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 7);
        v9 = (__int64 *)(a1 + 48);
LABEL_29:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v9);
LABEL_30:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v7);
        if ( *v6 )
        {
          goto LABEL_31;
        }
      }
LABEL_32:
      if ( *((_WORD *)a1 + 5) )
      {
        operator delete(a1, (const struct std::nothrow_t *)0xE0);
      }
      return;
    default:
      __debugbreak();
      return;
  }
}
