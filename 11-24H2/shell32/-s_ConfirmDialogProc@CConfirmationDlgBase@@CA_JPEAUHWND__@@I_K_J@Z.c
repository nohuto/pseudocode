/*
 * XREFs of ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B3B60
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBRUSH__@@@Z @ 0x1801D0524 (-reset@-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$int.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x180378918 (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NXZ @ 0x1803C1520 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOpera_ea_1803C1520.c)
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z @ 0x1803FD460 (-ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?UpdateThemeOnSettingChange@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z @ 0x1803FE224 (-UpdateThemeOnSettingChange@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z.c)
 *     wcscmp_0 @ 0x1805E6F90 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConfirmationDlgBase::s_ConfirmDialogProc(HWND a1, unsigned int a2, HDC a3, _QWORD *a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  HWND Parent; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, -21, (LONG_PTR)a4);
    WindowLongPtrW = (LONG_PTR)a4;
    a4[1] = a1;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
      CConfirmationDlgBase::ApplyTheme((CConfirmationDlgBase *)a4, a1, 1);
    AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
      (AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *)(a4 + 8),
      a1);
    Parent = GetParent(a1);
    AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
      (AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *)(a4 + 8),
      Parent);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, -21);
  }
  if ( !WindowLongPtrW )
    return 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
  {
    if ( a2 == 2 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::reset(
        WindowLongPtrW + 16,
        0LL);
    }
    else if ( a2 == 26 )
    {
      if ( a3 == (HDC)34 || a3 == (HDC)67 || a4 && !wcscmp_0((const wchar_t *)a4, L"ImmersiveColorSet") )
        CConfirmationDlgBase::UpdateThemeOnSettingChange((CConfirmationDlgBase *)WindowLongPtrW, a1);
    }
    else if ( (a2 == 309 || a2 == 310 || a2 == 312)
           && (unsigned __int8)ShouldAppsUseDarkMode()
           && *(_QWORD *)(WindowLongPtrW + 16) )
    {
      SetTextColor(a3, *(_DWORD *)(WindowLongPtrW + 24));
      SetBkColor(a3, *(_DWORD *)(WindowLongPtrW + 28));
      return *(_QWORD *)(WindowLongPtrW + 16);
    }
  }
  return (**(__int64 (__fastcall ***)(LONG_PTR, HWND, _QWORD, HDC, _QWORD *))WindowLongPtrW)(
           WindowLongPtrW,
           a1,
           a2,
           a3,
           a4);
}
