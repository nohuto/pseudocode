/*
 * XREFs of ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B6DD0
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801E2840 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B6808 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B7F64 (-OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBRUSH__@@@Z @ 0x1801D0524 (-reset@-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$int.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020FA6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CRunDlg::InitThemeData(CRunDlg *this, HWND a2)
{
  int v4; // ecx
  const WCHAR *v5; // rdx
  unsigned int v6; // eax
  HTHEME v7; // rax
  COLORREF v8; // ecx
  HBRUSH SolidBrush; // rax
  HTHEME v10; // rax
  COLORREF color; // [rsp+30h] [rbp-18h] BYREF

  if ( IsThemeActive() )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      if ( (*((_BYTE *)this + 64) & 0x10) != 0 && (unsigned __int8)ShouldAppsUseDarkMode() )
        v4 = 32;
      else
        v4 = 0;
      v5 = L"DarkMode_DarkTheme::TaskDialog";
      v6 = v4 | *((_DWORD *)this + 16) & 0xFFFFFFDF;
      *((_DWORD *)this + 16) = v6;
      if ( (v6 & 0x20) == 0 )
        v5 = L"TaskDialog";
      v7 = OpenThemeData(a2, v5);
      *((_QWORD *)this + 9) = v7;
      if ( v7 )
      {
        color = 0;
        if ( GetThemeColor(v7, 1, 0, 3802, &color) >= 0 )
        {
          v8 = color;
          *((_DWORD *)this + 22) = color;
          *((_QWORD *)this + 10) = CreateSolidBrush(v8);
        }
        if ( GetThemeColor(*((HTHEME *)this + 9), 15, 0, 3802, &color) >= 0 )
        {
          SolidBrush = CreateSolidBrush(color);
          wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::reset(
            (void **)this + 12,
            SolidBrush);
        }
      }
    }
    else
    {
      v10 = OpenThemeData(a2, L"TASKDIALOG");
      *((_QWORD *)this + 9) = v10;
      if ( v10 )
      {
        color = 0;
        if ( GetThemeColor(v10, 1, 0, 3802, &color) >= 0 )
          *((_QWORD *)this + 10) = CreateSolidBrush(color);
      }
    }
  }
}
